#include <stdio.h>
#include <stdlib.h>

int main() {
	int i, num;
	printf("\n--- TABUADA ---\n");
	printf("\ndigite o numero que deseja ver a tabuada:");
	if (scanf("%d", &num) != 1){
		printf("numero invalido! Por favor digite um numero INTEIRO.");
		return 1;
	}
	system("cls");
	printf("\nTABUADA DO %d: ", num);
	for (i = 0; i <= 10; i++) {
		printf("\n%d x %d = %d ", num, i, num * i);
	}
	return 0;
}
