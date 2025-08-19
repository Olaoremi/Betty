#include <stdio.h>



// Function that multiply two integers

int integer_mult( int x, int y)

{
	int Result;
	Result = x * y;
		return Result;
}

// Calling the function out.

int main(void)

{
	int mul;
	mul = integer_mult( 5, 12);
		printf("The product of 5 and 12 is %d.\n", mul);
	       return 0;
}

