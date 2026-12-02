#include <REGX52.H>

unsigned int LEDNum=0;
void Delay(unsigned int xms)	//
{
	while(xms--)
	{
	unsigned char data i, j;

	i = 12;
	j = 169;
	do
	{
		while (--j);
	} while (--i);
	}	
	
}

void main()
{P2=~0x80;
		while(1)
		{if(P3_1==0)
			{
				Delay(20);
				while(P3_1==0);
				Delay(20);
				
				LEDNum++;
				if(LEDNum>=8)
				{	LEDNum=0;	}	
				P2=~(0x80>>LEDNum);
			}
			if(P3_0==0)
			{	Delay(20);
				while(P3_0==0);
				Delay(20);
				
				if(LEDNum==0)
				{LEDNum=7;}	
				else LEDNum--;
				P2=~(0x80>>LEDNum);
			}
		}




}	
