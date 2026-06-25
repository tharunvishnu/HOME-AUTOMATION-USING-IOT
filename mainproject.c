#include<lpc21xx.h>
#include"headerfile.h"
void LCD_LIGHT()
{
	LCD_COMMAND(0X01);
	LCD_COMMAND(0X80);
	LCD_STR("BULB 1 :");
	LCD_COMMAND(0XC0);
	LCD_STR("AC   1 :");
	LCD_COMMAND(0X94);
	LCD_STR("BULB 2 :");
	LCD_COMMAND(0XD4);
	LCD_STR("AC   2 :");
}

int main()
{
	unsigned char rxbyte;
	IODIR0|=LED0|LED1|LED2|LED3;	
	IOSET0=LED0|LED1|LED2|LED3;	
	LCD_INIT();
	LCD_STR("     THARUN");
	LCD_COMMAND(0XC0);
	LCD_STR("   V25CE5T3");
	delay_milliseconds(5000);
	LCD_COMMAND(0X01);
	delay_milliseconds(5);
	LCD_STR("   SMART HOME");
	LCD_COMMAND(0XC0);
	LCD_STR("   AUTOMATION") ;
	delay_milliseconds(5000);
	LCD_LIGHT();
	UART_CONFIG();	
	while(1)
	{
		rxbyte=UART_RX();

		if(rxbyte=='L')
		{
			IOCLR0=LED0;
			LCD_COMMAND(0X8A);
	        LCD_STR("ON  ");
		}

		else if(rxbyte=='l')
		{
			IOSET0=LED0;
			LCD_COMMAND(0X8A);
	        LCD_STR("OFF");
		}

		else if(rxbyte=='B')
		{
			IOCLR0=LED1;
			LCD_COMMAND(0XCA);
	        LCD_STR("ON  ");
		}
		else if(rxbyte=='b')
		{
			IOSET0=LED1;
			LCD_COMMAND(0XCA);
	        LCD_STR("OFF");
		}
		else if(rxbyte=='F')
		{
			IOCLR0=LED2;
			LCD_COMMAND(0X9E);
	        LCD_STR("ON  ");
		}
		else if(rxbyte=='f')
		{
			IOSET0=LED2;
			LCD_COMMAND(0X9E);
	                LCD_STR("OFF");
		}
		else if(rxbyte=='T')
		{
                        IOCLR0=LED3;
                        LCD_COMMAND(0XDE);
                        LCD_STR("ON  ");
		}
		else if(rxbyte=='t')
		{
			IOSET0=LED3;
			LCD_COMMAND(0XDE);
	        LCD_STR("OFF");
		}

		else
			IOSET0=LED0|LED1|LED2|LED3;				    
	}
}
