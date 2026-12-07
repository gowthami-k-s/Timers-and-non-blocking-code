#define LED_PIN 13
#define SENSOR_PIN A0

unsigned long previousLedTime = 0;
unsigned long previousSensorTime = 0;

const unsigned long ledInterval = 500;
const unsigned long sensorInterval = 2000;

bool ledState = LOW;

void setup()
{
    pinMode(LED_PIN, OUTPUT);
    Serial.begin(9600);
}

void loop()
{
    unsigned long currentTime = millis();

    // LED task: every 500 ms
    if (currentTime - previousLedTime >= ledInterval)
    {
        previousLedTime = currentTime;

        ledState = !ledState;
        digitalWrite(LED_PIN, ledState);
    }

    // Potentiometer task: every 2 seconds
    if (currentTime - previousSensorTime >= sensorInterval)
    {
        previousSensorTime = currentTime;

        int sensorValue = analogRead(SENSOR_PIN);

        Serial.print("Potentiometer Value: ");
        Serial.println(sensorValue);
    }
}
