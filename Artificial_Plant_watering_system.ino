const int sensorPowerPin = 6;  
const int relayPin = 9;        

const int dryThreshold = 700;  
const int wetThreshold = 450;  

void setup() 
{
  pinMode(sensorPowerPin, OUTPUT);
  pinMode(relayPin, OUTPUT);

  
  digitalWrite(sensorPowerPin, LOW);
  digitalWrite(relayPin, HIGH);

  Serial.begin(9600);
  Serial.println("Automatic Plant Watering System Initialized...");
}

void loop() 
{
  
  digitalWrite(sensorPowerPin, HIGH);
  delay(20); 
  digitalWrite(sensorPowerPin, LOW); 

  
  Serial.print("Soil Moisture Value: ");
  Serial.println(moistureVal);

  
  if (moistureVal > dryThreshold) {
    digitalWrite(relayPin, LOW); 
    Serial.println("Status: Soil is DRY -> Watering Pump ON");
  } 
  else if (moistureVal < wetThreshold) {
    digitalWrite(relayPin, HIGH); 
    Serial.println("Status: Soil is WET -> Watering Pump OFF");
  }

  
  delay(2000);
}
