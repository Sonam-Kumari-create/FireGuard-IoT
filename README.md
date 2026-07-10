# 🔥 FireGuard IoT

<div align="center">

## Smart Fire & Gas Detection System with GSM & GPS Alerts

Arduino-Based Safety System | Fire Detection | Gas Leakage Detection | Live GPS Tracking | SMS Alerts

![Arduino](https://img.shields.io/badge/Arduino-UNO-00979D?logo=arduino)
![Language](https://img.shields.io/badge/C%2B%2B-17-blue?logo=cplusplus)
![Platform](https://img.shields.io/badge/Simulation-Wokwi-success)
![License](https://img.shields.io/badge/License-MIT-green)

</div>

---

## 📸 Project Preview

<p align="center">
  <img src="images/project-setup.jpg" width="800">
</p>

---

## 📖 Overview

**FireGuard IoT** is an Arduino-based smart safety system designed to detect fire and gas leakage in real time. The system continuously monitors environmental conditions using multiple sensors and instantly alerts users by activating a buzzer, turning on an LED, displaying alerts on an LCD, and sending an SMS containing the live GPS location.

The project was developed and tested using the **Wokwi Simulator**, while the hardware setup shown above uses **direct wire-to-wire connections** (without a breadboard).

---

## ✨ Features

- 🔥 Fire Detection using Flame Sensor
- 💨 Gas Leakage Detection using MQ2 Sensor
- 🌡 Temperature Monitoring (DHT11)
- 💧 Humidity Monitoring
- 📍 Live GPS Location Tracking
- 📱 GSM SMS Alerts
- 📟 LCD Status Display
- 🔴 LED Warning Indicator
- 🔔 Buzzer Alarm
- ✅ Double-Confirmation Logic to Reduce False Fire Alerts

---

## 🛠 Hardware Components

| Component | Quantity |
|-----------|----------|
| Arduino UNO | 1 |
| Flame Sensor | 1 |
| MQ2 Gas Sensor | 1 |
| DHT11 Sensor | 1 |
| SIM800L GSM Module | 1 |
| NEO-6M GPS Module | 1 |
| 16×2 I2C LCD Display | 1 |
| Active Buzzer | 1 |
| Red LED | 1 |
| Jumper Wires | As Required |

---

## 💻 Software Used

- Arduino IDE
- Wokwi Simulator
- TinyGPS++
- DHT Library
- LiquidCrystal_I2C
- Wire Library
- SoftwareSerial Library

---

## 🔌 Pin Connections

| Arduino Pin | Connected Module |
|--------------|----------------|
| D2 | DHT11 |
| D3 | GPS TX |
| D4 | GPS RX |
| D6 | Red LED |
| D7 | GSM TX |
| D8 | GSM RX |
| D9 | Flame Sensor |
| D12 | Buzzer |
| A0 | MQ2 Gas Sensor |

---

## ⚙ Working Principle

1. Reads temperature and humidity from the DHT11 sensor.
2. Continuously monitors gas concentration using the MQ2 sensor.
3. Detects flames using the flame sensor.
4. Retrieves GPS coordinates from the GPS module.
5. Displays the current system status on the LCD.
6. Uses a **double-confirmation mechanism** to reduce false fire alarms.
7. When fire is confirmed:
   - Turns ON the LED
   - Activates the buzzer
   - Displays **FIRE ALERT**
   - Sends an SMS containing the Google Maps location link

---

## 📱 SMS Alert Example

```
URGENT FIRE!

Location:
https://maps.google.com/maps?q=28.613939,77.209021
```

---

## 📷 Project Images

### Hardware Setup

<p align="center">
<img src="images/Screenshot 2026-07-10 161645.png" width="700">
</p>

---

### Wokwi Simulation

<p align="center">
<img src="images/semantic_diagram.png" width="700">
</p>

---

### Fire Alert

<p align="center">
<img src="images/fire-alert.png" width="700">
</p>

---

### Gas Leakage Alert

<p align="center">
<img src="images/gas-alert.png" width="700">
</p>

---

### SMS Notification

<p align="center">
<img src="images/sms-alert.png" width="350">
</p>

---

## 📂 Project Structure

```
FireGuard-IoT
│
├── FireGuard.ino
├── FireGuard.cpp
├── README.md
├── LICENSE
├── .gitignore
│
├── images
│   ├── project-setup.jpg
│   ├── wokwi-simulation.png
│   ├── fire-alert.png
│   ├── gas-alert.png
│   └── sms-alert.png
│
└── docs
    └── circuit-diagram.png
```

---

## 🚀 Future Improvements

- ESP32 Wi-Fi Version
- Mobile Application
- Firebase Integration
- Telegram Notifications
- Email Alerts
- Battery Backup
- IoT Dashboard
- Automatic Fire Suppression System
- Cloud Data Logging

---

## 📜 License

This project is licensed under the **MIT License**.

---

## 👨‍💻 Author

**Your Name**

GitHub: https://github.com/yourusername

LinkedIn: https://linkedin.com/in/yourprofile

---

## ⭐ Show Your Support

If you found this project useful, consider giving it a ⭐ on GitHub.
