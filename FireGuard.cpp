\
#include <SoftwareSerial.h>
#include <TinyGPS++.h>
#include <DHT.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define DHTPIN 2
#define DHTTYPE DHT11
#define FLAME_PIN 9
#define MQ2_PIN A0
#define BUZZER_PIN 12
#define LED_RED 6

SoftwareSerial gpsSerial(4, 3);
SoftwareSerial gsmSerial(7, 8);

TinyGPSPlus gps;
DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

float temp, hum;
int gasVal;
bool fireActive = false;

void displayStatus();
void sendSMS();

void setup() {
  Serial.begin(9600);
  gpsSerial.begin(9600);
  gsmSerial.begin(9600);

  dht.begin();

  lcd.init();
  lcd.backlight();

  pinMode(FLAME_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_RED, OUTPUT);

  digitalWrite(LED_RED, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  lcd.print("SYSTEM READY");
  delay(2000);
  lcd.clear();
}

void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();

  if (!isnan(t)) temp = t;
  if (!isnan(h)) hum = h;

  gasVal = analogRead(MQ2_PIN);

  while (gpsSerial.available() > 0) {
    gps.encode(gpsSerial.read());
  }

  bool realFire = false;

  if (digitalRead(FLAME_PIN) == LOW) {
    delay(500);

    if (digitalRead(FLAME_PIN) == LOW) {
      realFire = true;
    }
  }

  lcd.setCursor(0, 0);

  if (realFire) {
    digitalWrite(LED_RED, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    lcd.print("!! FIRE ALERT !!");

    if (!fireActive) {
      lcd.setCursor(0, 1);
      lcd.print("SENDING SMS...  ");
      sendSMS();
      fireActive = true;
    }
  }
  else if (gasVal > 650) {
    digitalWrite(LED_RED, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    lcd.print("GAS LEAKAGE!!   ");
  }
  else {
    digitalWrite(LED_RED, LOW);
    digitalWrite(BUZZER_PIN, LOW);

    lcd.print("SYSTEM SAFE     ");
    displayStatus();

    fireActive = false;
  }

  delay(200);
}

void displayStatus() {
  lcd.setCursor(0, 1);

  lcd.print("T:");
  lcd.print((int)temp);

  lcd.print(" H:");
  lcd.print((int)hum);

  lcd.print(" G:");
  lcd.print(gasVal);

  if (gps.location.isValid())
    lcd.print(" L:OK ");
  else
    lcd.print(" L:SRCH");
}

void sendSMS() {
  gsmSerial.println("AT+CMGS=\"+917870665566\"");
  delay(1000);

  gsmSerial.print("URGENT FIRE! Loc: ");

  if (gps.location.isValid()) {
    gsmSerial.print("http://maps.google.com/maps?q=");
    gsmSerial.print(gps.location.lat(), 6);
    gsmSerial.print(",");
    gsmSerial.print(gps.location.lng(), 6);
  } else {
    gsmSerial.print("GPS Searching...");
  }

  gsmSerial.write(26);
  delay(2000);
}
