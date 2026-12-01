
#include <stdio.h>

int main() {
    printf("กรอกราคาสินค้า : "); 
    printf("กรอกราคาสินค้า : ");
   float weight, height,bmi;
   printf("-------คำนวณค่า BMI-------");
   printf("น้ำหนัก (kg): ");
   scanf("%f",&weight);
   printf("ส่วนสูง (m): ");
   scanf("%f",&height);
   
   if(height>=3){
       height = height/100;
   }
    
   bmi = weight/(height * height);
   printf("--------------------\n");
   printf("BMI ของคุณคือ : %.2f\n",bmi);
   printf("--------เสร็จสิ้น--------");
   printf("จบโปรเเกรม");
   printf("จบโปรเเกรม");
    return 0;
}