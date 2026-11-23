//Calculating numbers

#include <stdio.h>
int main()
{
    int a=10;
    int b=20;
    int c;
    c = a+b;
    printf("Sum: %d \n", c);
     c = a-b;
    printf("sub: %d \n", c);
     c = a*b;
    printf("Mul: %d \n", c);
     c = a/b;
    printf("Div: %d \n", c);

    return 0;
}


//Swaping 2 numbers using third variable

#include <stdio.h>
int main()
{
    int a=10;
    int b=20;
    int c;
 
    printf("initial a is : %d \n", a);
    printf("initial b is : %d \n\n", b);
 
    c=a;
    a=b;
    b=c;
 
    printf("swapped a is : %d \n", a);
    printf("swapped b is : %d \n", b);
 
    return 0;

}


//Swaping 2 numbers without using third variable

#include <stdio.h>
int main()
{
    int a=100;
    int b=300;

    printf("initial a is : %d \n", a);
    printf("initial b is : %d \n\n", b);
 
    a= a+b;
    b= a-b;
    a= a-b;
 
    printf("swapped a is : %d \n", a);
    printf("swapped b is : %d \n", b);
 
    return 0;

}
 
 
//Reverse 5 digits without using any predefined functions and extra variables

#include <stdio.h>
int main()
{
    int no=12345;
 
    printf("%d", no%10);
    no = no/10;
    printf("%d", no%10);
    no = no/10;
    printf("%d", no%10);
    no = no/10;
    printf("%d", no%10);
    no = no/10;
    printf("%d", no%10);
    no = no/10;
 
    return 0;
 
}


// Data types
 
#include <stdio.h>
int main()
{
    int no=2147483650; // modern complier containing 32/64 bit has a range that is exceeded
    printf("%d", no);

    return 0;
 
}
 

// Data types
 
#include <stdio.h>
int main()
{
    int i = 3200;
    long l = 214875926;
    float f = 12.5064;
    double d = 12.123456789;
    char c = 'c';
    char *s = "Harsha";
 
    printf("Integer: %d \n", i);
    printf("Long: %ld \n", l);
    printf("Float: %f \n", f);
    printf("Double: %lf \n", d);
    printf("Character: %c \n", c);
    printf("String: %s \n", s);
 
    return 0;
}


// Input

#include <stdio.h>
int main()
{
    char *s;
    int en,os,coa,tot;
    float avg;
    printf("Enter name:");
    scanf("%s", s);
    printf("English Mark:");
    scanf("%d", &en);
    printf("OS Mark:");
    scanf("%d", &os);
    printf("COA Mark:");
    scanf("%d", &coa);
 
    tot = en+coa+os;
    avg = tot/3;
 
    printf("\nHi %s...\nYour score is: %d \nCGP: %f", s, tot, avg);
 
    return 0;
}


// Address "&"
for address of memory

#include <stdio.h>
int main()
{
    int no1;
    int no2 = 34;
    printf("Enter Number 1");
    scanf("%d", &no1);
    printf("Number 1 %d \n", no1);
    printf("Address Number 1 %d \n", &no1);
    printf("Number 2 %d \n", no2);
    printf("Address Number 2 %d \n", &no2);
 
    return 0;
}


// Print 2 names, 1 without quotes and one within quotes

#include <stdio.h>
int main()
{
    char *na1, *na2;
    printf("Enter Name1: ");
    scanf("%s", na1);
    printf("\n Enter Name2: ");
    scanf("%s", na2);
 
    printf("Name1: %s", na1);
    printf("\nName2: \" %s\"", na2);
 
    return 0;
 
}

// Escape operators

#include <stdio.h>
int main()
{
  printf("Hello");
  printf("\nHai....");
  printf("\n\t\tWelcome");
  printf("\n\'Hello World\'");
  printf("\n\"Hello World\"");
  printf("\n\\Hello World\\");
 
    return 0;
}


// Print the pattern in single line

#include <stdio.h>
int main()
{
    printf("\t*\n\n*\t\t*\n\n\t*");
 
    return 0;
}


// Looping Print the given name for given number of times

#include <stdio.h>
int main()
{
    int no;
    char *s;
    printf("Enter Name: ");
    scanf("%s", s);
    printf("Enter Number: ");
    scanf("%d", &no);
    for(int i=1; i<=no; i++)
        printf(" %s ", s);

    return 0;
}

// Printing Multiplication Table

#include <stdio.h>
int main()
{
    int no;
    printf("Enter Number: ");
    scanf("%d", &no);
    for (int i=1; i<=10; i++)
    printf("%d * %d = %d \n", i,no, i*no);
    return 0;
 
}k


// Sum of Natural Numbers
#include <stdio.h>
int main()
{
    int no,  sum=0;
    printf("Enter Number: ");
    scanf("%d", &no);
    for(int i=1; i<=no; i++)
    {
        sum = sum + i;
    }
    printf("The Sum of Natural numbers is: %d", sum);
 
    return 0;
}


// Factorial Numbers
#include <stdio.h>
int main()
{
    int no,  fact=1;
    printf("Enter Number: ");
    scanf("%d", &no);
    for(int i=1; i<=no; i++)
    {
        fact = fact * i;
    }
    printf("The Factorial of the given number is: %d", fact);
 
    return 0;
}
 
 
// To find prime number or not
#include <stdio.h>
int main()
{
    int no, flag=0;
    printf("Enter Number: ");
    scanf("%d", &no);
    for(int i=2; i<no; i++)
    {
        if (no%i == 0)
        {
            flag = 1;
            break;
        }
    }
    if flag==0
    printf("\n%d is prime no.", no);
    else
    printf("\n%d is not prime no.", no);
 
    return 0;
}
 

// To print even number only (GOTO)
#include <stdio.h>
int main()
{
    int no;
    Label1
    printf("Enter Even Number: ");
    scanf("%d", &no);
    if (no%2 != 0)
    goto Label1;
    else
    printf("Even Number: %d", no);
 
    return 0;
}


// Break at given number
#include <stdio.h>
int main()
{
    int no, bp;
    printf("Enter Number: ");
    scanf("%d", &no);
    printf("Enter Breaking point  number: ");
    scanf("%d", &bp);
    for(int i=1; i<=no; i++)
    {
        if (i==bp)
            break;
        else
            printf("%d", i);
    }
 
    return 0;
}


// Continue
#include <stdio.h>
int main()
{
    int no, bp;
    printf("Enter Number: ");
    scanf("%d", &no);
    printf("Enter Breaking point  number: ");
    scanf("%d", &bp);
    for(int i=1; i<=no; i++)
    {
        if (i%bp==0)
            continue;
        else
            printf("%d ", i);
    }
 
    return 0;
}


// Evensum and Oddsum
#include <stdio.h>
int main()
{
    int no,i,j,evensum=0, oddsum=0;
    printf("Enter Number: ");
    scanf("%d", &no);
    for(int i=1,j=2 ; i<=no, j<=no ; i+=2, j+=2)
    {
        evensum = evensum + j;
        oddsum = oddsum + i;
    }
 
    printf("EvenSum: %d\n ", evensum);
    printf("OddSum: %d\n ", oddsum);
 
    return 0;
}


 // Armstrong Number
#include <stdio.h>
int main()
{
    int no,a,m,sum=0;
    printf("Enter Number: ");
    scanf("%d", &no);
    m = no;
    while(a>0)
    {
        a = no%10;
        sum = sum + (a*a*a);
        no = no/10;
    }
    if (m==sum)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");
 
    return 0;
}
 


// biggest number in 3 given numbers (NESTED IF)
#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter a: ");
    scanf("%d ", &a);
    printf("Enter b: ");
    scanf("%d ", &b);
    printf("Enter c: ");
    scanf("%d ", &c);
 
    if (a>b)
    {
        if (a>c)
            printf("a is big");
        else
            printf("c is big");
    }
    else
    {
        if (b>c)
            printf("b is big");
        else
            printf("c is big");
    }
 
    return 0;
}


// biggest number in 3 given numbers (TERNARY IF)
#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter a: ");
    scanf("%d ", &a);
    printf("Enter b: ");
    scanf("%d ", &b);
    printf("Enter c: ");
    scanf("%d ", &c);
 
    (a>b)?(a>c)?printf("a is big"):printf("c is big"):(b>c)?printf("b is big"):printf("c is big");
 
    return 0;


}


            !!!PATTERN PROGRAMS!!!
// Pattern Programs
#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=1; i<=no; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
    return 0;
}

// Pattern Programs
#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=1; i<=no; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", i);
        }
    printf("\n");
    }
 
    return 0;
}


// Pattern Programs
#include <stdio.h>
int main()
{
    int no, a=1;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=1; i<=no; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", a++);
        }
    printf("\n");
    }
 
    return 0;
}

----------
#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=no; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
    return 0;
}



----------
#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=1; i<=no; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
        for(int i=no; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
    return 0;
}


--------
#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=no; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
    for(int i=2; i<=no; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
    return 0;
}

---------
#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=no; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
    for(int i=2; i<=no; i++)
    {
        for(int j=1; j<=i; j++)
        {
            printf("%d ", j);
        }
    printf("\n");
    }
 
    return 0;
}

---------------
#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=1; i<=no; i++)
    {
        for(int s=i; s<=no; s++)
            {
                printf(" ");
 
            }
        for(int j=1; j<=i; j++)
            {
                printf(" %d", j);
 
            }
        printf("\n");
    }
 
    return 0;
}

-------------------
 *    *
  *  *
   **
   **
  *  *
 *    *
*      *

#include <stdio.h>
int main()
{
    int no;
    printf("Enter number: ");
    scanf("%d", &no);
 
    for(int i=1; i<=no; i++)
    {
        for(int j=1; j<=no; j++)
            {
                if(i==1||j==1||i==no||j==no)
                printf("*");
                else
                printf(" ");
 
            }
        printf("\n");
    }
 
    return 0;
}

--------------- !!!!!!!!!!! ---------------

ARRAYS

#include <stdio.h>
int main()
{
    int size, no=100;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr1[size];
    for (int i=0; i<size; i++)
    {
        arr1[i] = no;
        no =  no + 100;
        printf(" %d", arr1[i]);
    }
 
    return 0;
}



//Scan values and find minimum and maximum values in the array

#include <stdio.h>
int main()
{
    int size, max=0, min;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr[size];
    for (int i=0; i<size; i++)
    {
        printf("\n Enter Value: %d ", i+1);
        scanf("%d", &arr[i]);
        min = arr[0];
        if (arr[i] > max)
        max=arr[i];
        if (arr[i] < min)
        min=arr[i];
 
    }
    printf("\n Maximum Value: %d ", max);
    printf("\n Minimum Value: %d ", min);
 
    return 0;
}


//reversing an array

#include <stdio.h>
int main()
{
    int size, max=0, min;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr[size];
    for (int i=0; i<size; i++)
    {
        arr[i] = no;
        no =  no + 100;
        printf(" %d", arr[i]);
    }
    printf("\nReverse Array:\n");
    for (int i=size-1; i>=0; i--)
    {
        printf(" %d", arr[i]);
 
    }

 
    return 0;
}


//Sorting an array

#include <stdio.h>
int main()
{
    int size, max=0, min;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr[size];
    for (int i=0; i<size; i++)
    {
        printf("\n Enter Value: %d ", i+1);
        scanf("%d", &arr[i]);
    }
    int temp=0;
    for(int i=0; i<size; i++)
    {
        for(int j=i+1; j<size; j++)
        {
            if(arr[j] < arr[i])
            {
                temp = arr[j];
                arr[j] = arr[i];
                arr[i] = temp;
            }
        }
    }
    printf("\nAfter Sorting: ");
    for(int i=0; i<size; i++)
    {
        printf(" %d", arr[i]);
    }

    return 0;
}



//Interchange positions in an array

#include <stdio.h>
int main()
{
    int size, max=0, min;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr[size];
    for (int i=0; i<size; i++)
    {
        printf("\n Enter Value: %d ", i+1);
        scanf("%d", &arr[i]);
    }
    int temp=0;
    for(int i=0, j = size-1; i<j; i++, j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

    }
    printf("\nAfter Interchange: ");
    for(int i=0; i<size; i++)
    {
        printf(" %d", arr[i]);
    }

    return 0;
}



//2 Dimensional Array

#include <stdio.h>
int main()
{
    int size;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr[size][size];
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf("Enter Value in %d row %d column: ", i,j);
        scanf("%d", &arr[i][j]);
        }
    }

    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf(" %d", arr[i][j]);
        }
        printf("\n\n");
    }


    return 0;
}




//Assign values in array 1 to array 2 and store the sum in array 3

#include <stdio.h>
int main()
{
    int size;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr1[size][size];
    int arr2[size][size];
    int arr3[size][size];
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf("\nEnter Value in %d row %d column: ", i,j);
        scanf("%d", &arr1[i][j]);
        arr2[i][j] = arr1[i][j];
        arr3[i][j] =  arr1[i][j] + arr2[i][j];
        }
    }

    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf(" %d", arr3[i][j]);
        }
        printf("\n\n");
    }


    return 0;
}


//Sum of diagonals

#include <stdio.h>
int main()
{
    int size, primarysum=0, secondarysum=0;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr1[size][size];
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf("\nEnter Value in %d row %d column: ", i,j);
        scanf("%d", &arr1[i][j]);
        }
    }

    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf(" %d", arr1[i][j]);
        }
        printf("\n\n");
    }
 
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
            if(i==j)
            primarysum = primarysum + arr1[i][j];
            if(i+j == size - 1)
            secondarysum = secondarysum + arr1[i][j];
 
        }
 
    }
    printf("Primary Sum: %d", primarysum);
    printf("\nSecondary Sum: %d", secondarysum);


    return 0;
}


//Transposing values in an array

#include <stdio.h>
int main()
{
    int size;
    printf("Enter Size: ");
    scanf("%d", &size);
    int arr1[size][size];
    int arr2[size][size];
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf("\nEnter Value in %d row %d column: ", i,j);
        scanf("%d", &arr1[i][j]);
        arr2[i][j] = arr1[j][i];
        }
    }
    for(int i=0; i<size; i++)
    {
    for(int j=0; j<size; j++)
        {
        arr2[i][j] = arr1[j][i];
        }
    }
 
    printf("Array 1:\n");
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf(" %d", arr1[i][j]);
        }
        printf("\n");
    }
 
    printf("\n");
    printf("Array 2:\n");
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
        printf(" %d", arr2[i][j]);
        }
        printf("\n");
    }

    return 0;
}


// Arrays using String

#include <stdio.h>
int main()
{
 char *s;
printf("Enter Name: ");
scanf("%s", s);
while(*s != '\0');
{
printf("\n  %c", *s);
s++;
}
return 0;
}
















