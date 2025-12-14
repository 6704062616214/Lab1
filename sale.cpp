#include <stdio.h>
int main(){
	float pro1,pro2,pro3,sum;
	float cal1,cal2,cal3;
	float vat=1.07;
	
	printf("pro1 is: ");
	scanf("%f",&pro1);
	sum=pro1;
	cal1= sum-(sum*0.05);
	printf("pro2 is: ");
	scanf("%f",&pro2);
	sum=pro1+pro2;
	cal2= sum-(sum*0.15);
	printf("pro3 is: ");
	scanf("%f",&pro3);
	sum=pro1+pro2+pro3;
	cal3= sum-(sum*0.3);
	
	printf("total sale 5%%: %.2f\n",cal1*vat);
	printf("pro2 sale 15%%: %.2f\n",cal2*vat);
	printf("pro3 sale 30%%: %.2f",cal3*vat);
}
