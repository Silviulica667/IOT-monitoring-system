#include <DHT.h>

#define DHTPIN A4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  delay(2000);
}

void loop() {
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  if (!isnan(t) && !isnan(h)) {
    Serial.print("DHT,");
    Serial.print(t);
    Serial.print(",");
    Serial.println(h);
  } else {
    Serial.println("DHT,NaN,NaN");
  }
  delay(2000);
}
