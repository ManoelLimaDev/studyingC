#include <stdio.h>

int main(){

	float max= 100;
	float celc, fahr;
	printf("Celcius to Fahrenheit Table\n");
	printf("\t=================\n");
	while(celc <= max){
		fahr = (celc*1.8) + 32;
		printf("\t|%06.2f : %06.2f|\n", celc, fahr);
		celc+=10;
	}
	printf("\t=================\n");
	return 0;
}
