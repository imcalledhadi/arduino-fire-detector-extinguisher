# Arduino Fire Detector & Extinguisher System 🔥

An autonomous **embedded fire detection and suppression system** built with **Arduino Nano**, an analog flame sensor, LED/buzzer alerts, and a DC fan extinguisher mechanism.

![Hardware Prototype](media/Fire%20Detector%20and%20Extinguisher_1.jpg)

## ⚙️ How It Works

1. **Multi-Sample Flame Sensing:** Reads `10` consecutive analog samples from `A0` (`getAverageSensorValue()`) to filter out transient noise.
2. **Threshold Trigger (`<= 130`):** When a flame is detected within ~3 inches:
   - Activates **LED alert** (`Pin 4`)
   - Activates **Buzzer alarm** (`Pin 6`)
   - Engages **DC Fan Motor** (`Pin 5`) to extinguish the flame
3. **Auto-Reset:** Automatically returns to standby once the flame is extinguished.

## 🛠️ Hardware & Software Versions

- **IDE / Firmware:** **Arduino IDE** (`.ino` sketch)
- **Microcontroller:** **Arduino Nano** (`A0` analog flame sensor, Pins `4`, `5`, `6`)
- **Schematic File:** **Circuit Diagram** (`.cddx` XML archive + `circuit.png`)

## 🔌 Circuit Schematic

![Circuit Diagram](circuit.png)

## 📂 Repository Contents

- `Code-Arduino_IDE/Code-Arduino_IDE.ino` - Arduino C/C++ firmware
- `circuit.png` & `circuit.cddx` - Circuit schematic & design file
- `media/` - Prototype photos and demo video

## 👤 Author

- **Muhammad Abdul Hadi** (`FA23-BCE-056`) - [Portfolio](https://abdulhadi-portfolio.web.app/) · [GitHub](https://github.com/imcalledhadi) · [LinkedIn](https://www.linkedin.com/in/imcalledhadi/)
