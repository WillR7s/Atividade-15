
#include <Arduino.h>

const int PINO_LED = 37;
const int CANAL_PWN = 0;
const int FREQUENCIA = 5000;
const int RESOLUCAO = 8;

void setup()
{
	Serial.begin(115200);

	ledcSetup(CANAL_PWN, FREQUENCIA, RESOLUCAO);
	ledcAttachPin(PINO_LED, CANAL_PWN);
}

void loop()
{
	for (int duty = 0; duty < 256; duty += 25)
	{
		ledcWrite(CANAL_PWN, duty);
		delay(300);
	}

	for (int duty = 255; duty > 0; duty -= 25)
	{
		ledcWrite(CANAL_PWN, duty);
		delay(300);
	}
	ledcWrite(CANAL_PWN, 0);
	delay(1000);
}