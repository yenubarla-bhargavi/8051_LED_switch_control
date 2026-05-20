#include <reg51.h>

sbit SWITCH1 = P1^0;
sbit LED1    = P1^1;

void main()
{
    SWITCH1 = 1;

    while(1)
    {
        if(SWITCH1 == 0)
        {
            LED1 = 1;
        }
        else
        {
            LED1 = 0;
        }
    }
}