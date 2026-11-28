#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
int main() {
	float num1, num2, res;
	char op;
	printf("Enter first number: ");
	scanf("%f", &num1);
	printf("Enter operator (+, -, *, /): ");
	scanf(" %c", &op);
	printf("Enter second number: ");
	scanf("%f", &num2);
	switch (op) {
		case '+':
			res = num1 + num2;
			break;
		case '-':
			res = num1 - num2;
			break;
		case '*':
			res = num1 * num2;
			break;
		case '/':
			res = num1 / num2;
			break;
		default:
			printf("Invalid operator!\n");
			return 1;
	}
	printf("Result: %.2f\n", res);
	return 0;
}