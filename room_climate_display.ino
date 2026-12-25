#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

DHT climate(2, DHT22);
Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  Serial.begin(9600);
  climate.begin();
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED initialization failed.");
    while (true) {
      delay(1000);
    }
  }
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.display();
  delay(2000);
}

void loop() {
  float temperature = climate.readTemperature();
  float humidity = climate.readHumidity();
  display.clearDisplay();
  display.setCursor(0, 0);
  if (isnan(temperature) || isnan(humidity)) {
    display.setTextSize(1);
    display.println("DHT22 read failed");
    display.println("Check wiring");
  } else {
    display.setTextSize(2);
    display.print(temperature, 1);
    display.println(" C");
    display.print(humidity, 1);
    display.println(" %RH");
  }
  display.display();
  delay(2500);
}

