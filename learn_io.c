#include <stdio.h>

int main(void)  {
	int age= 20;  // integer
	float height = 1.75f; // float ( note the f)
	char grade = 'A';  // single character

	printf("Age: %d\n",age); // int _%d
	printf("Height: %.2f m\n", height);  // float _%f ( %.2f = 2 decimal place)
	printf("Grade: %c\n",grade);  // char _ %c

	return 0;
}

