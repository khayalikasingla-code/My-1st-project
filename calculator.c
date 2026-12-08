#include<stdio.h>
#include<math.h>
int main()
{
	int a,b;
	printf("Enter a number:");
	scanf("%d", &a);
	printf("Enter another number:");
	scanf("%d", &b);
	printf("\n----- CALCULATOR MENU -----\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");
    printf("6. Power\n");
    printf("7. Square Root\n");
	int op;
	printf("Enter your choice: ");
	scanf("%d" ,&op);
	switch(op)
	{
	case 1:
	printf("Addition: %d\n", a+b);
	break;
	
	case 2:
	printf("Subtraction: %d\n", a-b);
	break;
	
	case 3:
	printf("Multiplication: %d\n", a*b);
	break;
	
	case 4:
	if (b!=0)
	{
	printf("Division: %d\n", a/b);
    }
    else
    {
    	printf("Division is not possible");
	}
	break;
	
	case 5:
	if (b!=0)
	{
	printf("Modulus: %d\n", a%b);
    }
    else
    {
    	printf("Modulus is not possible");
	}
	break;
	
	case 6:
	printf("Power: %.2f\n", pow(a,b));
	break;
	
	case 7:
	if (a>=0)
	{
	printf("Square root of a: %.2f\n", sqrt(a));
	}
	else
	{
		printf("Squareroot of a negative number is not possible");
	}
	break;
	
	default:
		printf("Invalid choice");
	}
	return 0;
}

