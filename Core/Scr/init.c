#include "../Inc/init.h"

  void GPIO_Init_Memory(void); 
  
{ 





}

void GPIO_Init_CMSIS(void);
{
    SET_BIT(RCC->AHB1ENR, RCC_AHB1ENR_GPIOBEN |
                          RCC_AHB1ENR_GPIOCEN |
                          RCC_AHB1ENR_GPIOGEN |


    SET_BIT(GPIO->MODER, GPIO_MODER_MODER14_0);
    SET_BIT(GPIO->BSRR, GPIO_BSRR_BR14);

     SET_BIT(GPIO->MODER, GPIO_MODER_MODE0_0);
     SET_BIT(GPIO->BSRR, GPIO_BSRR_BR0);
}








    
}