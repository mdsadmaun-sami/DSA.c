#include<stdio.h>
int main()
{
    int id,overtimeHour,paymentRate;
    float overtimePayment;
    int *ptr1,*ptr2,*ptr3;
    float *ptr4;
    scanf("%d",&id);
    scanf("%d",&overtimeHour);
    ptr1=&id;
    ptr2=&overtimeHour;
    ptr3=&paymentRate;
    ptr4=&overtimePayment;
    if(*ptr2<=10)
    {
        *ptr3=200;
    }
    else if(*ptr2>10 && *ptr2<=20)
    {
        *ptr3=250;
    }
    else
    {
        *ptr3=300;
    }
    *ptr4= (*ptr2) * (*ptr3);
    printf("Employee ID: %d\n",*ptr1);
    printf("Total Overtime Payment: %.2f\n",*ptr4);
    return 0;
}
