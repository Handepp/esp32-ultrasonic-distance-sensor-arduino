# ESP32 Ultrasonic Distance Sensor

Measure distance using HC-SR04 ultrasonic sensor with ESP32.

---

## 🚀 Features

- Real-time distance measurement (cm)
- Stable periodic reading (non-blocking loop)
- Serial monitor output
- Simple embedded sensor integration

---

## 🔌 Wiring

| HC-SR04 | ESP32 |
|--------|------|
| VCC | 5V |
| GND | GND |
| TRIG | GPIO 5 |
| ECHO | GPIO 18 |

⚠️ Important:  
Use voltage divider on ECHO pin (HC-SR04 outputs 5V, ESP32 is 3.3V safe only)

---

## ▶️ How to Use

1. Connect wiring as above  
2. Open `main.ino` in Arduino IDE  
3. Select ESP32 board  
4. Upload code  
5. Open Serial Monitor (115200 baud)

---

## 📏 Example Output
Distance: 23.4 cm
Distance: 22.9 cm
Distance: 24.1 cm


---

## 📦 Dependencies

No external library required (uses built-in `pulseIn()`)

---

## 📄 License

MIT License

---

## 🔗 Credits

This project uses standard ESP32 Arduino core functions.

- Platform: Arduino ESP32 Core  
https://github.com/espressif/arduino-esp32