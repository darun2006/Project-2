#define BLYNK_TEMPLATE_ID "TMPL3eteOFuc3"
#define BLYNK_TEMPLATE_NAME "light"
#define BLYNK_AUTH_TOKEN "uld41OKwrGyNEdDqRldSgmpUAAWqH3tv"
#include <BlynkSimpleEsp32.h>
char ssid[] = "Airtel_Darun_wifi";
char pass[] = "Darun@123";
#define RELAY_PIN 18
BLYNK_WRITE(V0) { // Virtual Pin 0 from Blynk app button
int value = param.asInt();
digitalWrite(RELAY_PIN, value);
Serial.println(value ? "Relay ON" : "Relay OFF");
}
void setup() {
Serial.begin(115200);
pinMode(RELAY_PIN, OUTPUT);
digitalWrite(RELAY_PIN, LOW);
Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}
void loop() {
Blynk.run();
}