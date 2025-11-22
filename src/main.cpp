#include <Arduino.h>
#include "M5Cardputer.h"

void setup() {
  M5Cardputer.begin();
  
  M5Cardputer.Display.setRotation(1);
  M5Cardputer.Display.setTextColor(GREEN);
  M5Cardputer.Display.setTextSize(2);
  M5Cardputer.Display.fillScreen(BLACK);
  
  M5Cardputer.Display.setCursor(10, 10);
  M5Cardputer.Display.print("Type something!");
}

void loop() {
  M5Cardputer.update();
  
  // Keyboard test
  if (M5Cardputer.Keyboard.isChange()) {
    if (M5Cardputer.Keyboard.isPressed()) {
      auto keys = M5Cardputer.Keyboard.keysState();
      
      M5Cardputer.Display.fillRect(0, 40, 128, 60, BLACK);
      M5Cardputer.Display.setCursor(0, 40);
      
      for (auto key : keys.word) {
        M5Cardputer.Display.print(key);
      }
    }
  }
  
  // Button test
  if (M5Cardputer.BtnA.wasPressed()) {
    M5Cardputer.Display.fillRect(0, 100, 128, 20, BLACK);
    M5Cardputer.Display.setCursor(10, 100);
    M5Cardputer.Display.print("Button Pressed!");
  }
  
  delay(50);
}