// minimal Beispiel für den Licht Sensor.
// für eine Anleitung schaue in die readme.md Datei.

void setup()
{
  Serial.begin(9600);
}

void loop()
{

  int value = analogRead(A0);
  Serial.println(value);
  delay(100);
}
