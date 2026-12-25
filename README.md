# Room Climate Display

Display room temperature and relative humidity on an OLED.

## What you need

An Arduino Uno R3 or classic ATmega328P Nano, a USB cable, jumper wires, and the parts listed in the wiring table.

## Wiring

Disconnect USB power before wiring. Join all grounds. For parts marked rated supply, check your module's voltage and confirm its signal is compatible with the Arduino.

| Part or pin | Arduino connection |
|---|---|
| DHT22 module DATA | D2 |
| DHT22 module VCC and GND | 5V and GND |
| SSD1306 OLED SDA | A4 |
| SSD1306 OLED SCL | A5 |
| OLED VCC and GND | Rated supply and GND |

## Upload and test

Download `room_climate_display.ino` into a folder named `room_climate_display`. Open the sketch in Arduino IDE, select your board and port, and click **Upload**.

Use a DHT22 module and a 128×64 I²C SSD1306 breakout compatible with the board's 5 V I²C signals. If using a bare DHT22, add a 10 kΩ pull-up between DATA and VCC. Install **DHT sensor library**, **Adafruit Unified Sensor**, **Adafruit GFX Library**, and **Adafruit SSD1306** via Arduino Library Manager. The display defaults to address `0x3C`. Check your module address if the display stays blank. Wait a few seconds after reset for the first reading.

## License

MIT. See [LICENSE](LICENSE).


