/* 
  A simple piece of code to test the MS8607. I wanted to write this by my own, but I got a lot of help from this website:
   https://docs.cirkitdesigner.com/component/9a875e85-8455-de15-b734-2cebfe9b9d28/adafruit-ms8607-pht-sensor
   It was incredibly helpful and I will use it as a template. I will use this code later on to make the
   final weather system file & make another test file to see how it works on a website
*/

#include <Wire.h>
#include "Adafruit_MS8607.h"

Adafruit_MS8607 pht;
void setup() {
  Serial.begin(115200);
  
  while(!pht.begin()){
    Serial.println("Error finding MS8607 sensor");
    delay(500);
  }

}

void loop() {

    sensors_event_t  temp, pressure, humidity;

    pht.getEvent(&pressure, &temp, &humidity);
    Serial.print("Temperature: ");
    Serial.print(temp.temperature);
    Serial.print(" degrees C\n");

    Serial.print("Humidity: ");
    Serial.print(humidity.relative_humidity);
    Serial.print("%\n");

    Serial.print("Pressure: ");
    Serial.print(pressure.pressure);
    Serial.println(" hPa\n");
    
    delay(1000);
}