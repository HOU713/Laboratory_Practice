int main(void)
{
     GPIO_Init_Memory();
     GPIO_Init_CMSIS();

    while(1)
    {
        if（READ_BIT(GPIOC->IDR,GPIO_IDR_ID13)）{

            SET_BIT(GPIOB->BSRR,GPIO_BSRR_BS14);

        }
        eles {
           
            SET_BIT(GPIOB->BSRR,GPIO_BSRR_BS14);
        }
        if（READ_BIT(GPIOC->IDR,GPIO_IDR_ID3)){
             SET_BIT(GPIOB->BSRR,GPIO_BSRR_BS0);
        }
        else{
             SET_BIT(GPIOB->BSRR,GPIO_BSRR_BR0);
             SET_BIT(GPIOB->BSRR,GPIO_BSRR_BS7);

        }
    }
}