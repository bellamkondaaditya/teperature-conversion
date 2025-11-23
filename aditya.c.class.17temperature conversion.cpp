#include<stdio.h>
int main()
{
	float celsius,farenheit;
	printf("enter temperature in farenheit :");
	scanf("%f",&farenheit);
	printf("enter themperature in celsius :");
	scanf("%.2f",&celsius);
	
	celsius=(farenheit-32)/1.8;
	farenheit=celsius*1.8+32;
	printf("temperature in celsius : %.2f",celsius);
	printf("temperature in farenheit : %.2f",farenheit);
	
	return 0;
}
