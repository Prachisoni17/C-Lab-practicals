// #include <stdio.h>

// int main() {
//     char name[]="John" ;
    
//     printf("Hello World\n" );
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     printf("hello\n G8");
//     return 0;
// }

// #include <s/tdio.h>

// int main()
// {
//     int x;
//     x=82;
//     printf("%c", x);
//     return 0;
// }

// int main()
// {
//     int a,b,sum;
//     printf("\nEnter numbers: ");
//     scanf("\n%d %d",&a,&b);
//     sum=a+b;
//     printf("\n%d",sum);
//     return 0;
// }

// int main()
// {
//     int a;
//     char ch;
//     scanf("\n%d %c", &a,&ch);
//     printf("\n%d",a);
//     printf("\n%c",ch);
//     return 0;
// }

// int main()
// {
//     int a;
//     char ch;
//     int b;
//     scanf("\n%d %c %d", &a,&ch,&b);
//     printf("\n%d",a);
//     printf("\n%c",ch);
//     printf("\n%d",b);
//     return 0;
// }


// Convert celcius to farenhite
// int main()
// {
//     float c,f;
//     printf("\nEnter a number in celcius");
//     scanf("\n%f",&c);
//     f=(c*9/5)+32;
//     printf("\n%.2f",f);
//     return 0;
// }


// Swapping of 2 numbers
// int main()
// {
//     int a,b,temp;
//     // int temp;
//     printf("\n enter a,b:");
//     scanf("\n%d %d", &a,&b);
//     temp =a;
//     a=b;
//     b=temp;
//     printf("\n%d %d", a, b);
//     return 0;
    
// }

// #include <stdio.h>

// int main()
// {
//     int a, b;

//     scanf("%d %d", &a, &b);

//     a = a + b;
//     b = a - b;
//     a = a - b;

//     printf("%d %d", a, b);

//     return 0;
// }

// #include <stdbool.h>
// int main(){
//     int a;
//     float f;
//     char ch;
//     double d;
//     char st[20];
//     bool flag=true;

//     scanf("\n%d",&a);
//     scanf("\n%f",&f);
//     scanf("\n%c",&ch);
//     scanf("\n%lf",&d);
//     scanf("\n%s",&st);

//     printf("\n int: %d", a);
//     printf("\n float: %f", f);
//     printf("\n char: %c", ch);
//     printf("\n double: %lf", d);
//     printf("\n string: %s", st);
//     printf("\n Boolean: %d", flag );
//     printf("\n int address: %p", &a );

//     return 0;
// }

// int main()
// {
//     float f=1.234567891028;
//     double d=1.234567891028;
//     printf("\n float: %.13f", f);
//     printf("\n double: %.13f", d);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int x;
//     char ch;

//     printf("Enter integer: ");
//     scanf("\n%d", &x);

//     printf("Enter a character: ");
//     scanf("\n%c", &ch);

//     printf("\nx = %d",x);
//     printf("\nch=%c",ch);

//     return 0;
// }

// #include <stdio.h>
// int main(){
//     int a=128;
//     printf("\n%d",a<<2); //to multiply use << , to div use >>
//     return 0;

// }

// int main()
// {
//     int a=12589;     //chahe jitna bada no ho integer 4 hi hogaaaaa
//     printf("\n%d", sizeof(a));
//     return 0;
// }


// int main()
// {
//     int a=12589;     //chahe jitna bada no ho integer 4 hi hogaaaaa
//     printf("\n%d", sizeof(8.9));   //if sizeof(8.9f) so ans 4
//     return 0;
// }

// int main()
// {
//     if (true){
//         printf("Hiii");
//     }
//     return 0;
// }

// Grading system

// #include <stdio.h>
// int main()
// {
//     int a=67;

//     if ( a> 90){
//         printf("A");
//     }
//     else if (a >80 && a<=90){
//         printf("B");
//     }
//     else if (a >70 && a<=80){
//         printf("c");
//     }else if (a >60 && a<=70){
//         printf("D");
//     }else if (a >50 && a<=60){
//         printf("E");
//     }else if (a>50){
//         printf("Pass");
//     }
//     else {
//         printf("Fail");
//     }
// }

// Leap year

// #include <stdio.h>
// int main()
// {
//     // int year=2026;
//     int year = printf("Enter a leap yera: ");
//     scanf("%d", &year2);

//     if(year%400==0 || year%4==0 && year%100!=0){
//         printf("Is a leap year");
//     }
//     else{
//         printf("Not a leap year");
//     }

//     return 0;
// }


// #include <stdio.h>
// int main()
// int x=scanf("%d",&x);
// switch(x){

// }

// Make a calculator

// #include <stdio.h>
// int main()
// {
//     int a;
//     int b;
//     char op;
//     printf("Enter Number 1:");
//     scanf("%d",&a);
//     printf("Enter Number 2:");
//     scanf("%d",&b);
//     printf("Enter Operator:");
//     scanf(" %c",&op);

//     switch(op)
//     {
//         case '+':
//         printf("%d", a+b);
//         break;
//         case '-':
//         printf("%d", a-b);
//         break;
//         case '*':
//         printf("%d", a*b);
//         break;
//         case '/' :
//         printf("%f", a/b);
//         break;
//         default:
//         printf("Invalid operator");
//         break;
//     }
// return 0;
// }

// to print 1st 10 natural no.

// #include <stdio.h>
// int main(){
//     // int i;
//     int sum = 0;
//     for(int i=1; i<11; i++){
//         sum=sum+i;
//     }
//     printf("The sum is:" "%d", sum);
//     return 0;
// }

// Write a multiplication table

// #include <stdio.h>
// int main(){
//     int i,n;
//     scanf("%d",&n);
//     for(i=1;i<11;i++){
//         printf("\n%d", n*i);

//     }
//     return 0;
// }

// Factorial of a number

// #include <stdio.h>
// int main(){
//     int i,n;
//     scanf("%d",&n);
//     int fact=1;
//     i=

// }

// Sum of digits of a number

// #include <stdio.h>
// int main(){
//     int num;
//     int sum=0;
//     int digit;
//     printf("Enter a number: ");
//     scanf("%d", &num);
//     while (num>0){
//         int digit = num % 10;   
//         sum= sum+digit;       
//         num =num/ 10;
//     }
//     printf("The sum of digits are:%d ", sum);
//     return 0;
// }

// Reverse a number

// #include <stdio.h>
// int main(){
//     int num;
//     int sum=0;
//     int digit;
//     printf("Enter a number: ");
//     scanf("%d", &num);
//     while (num>0){
//         int digit = num % 10;   
//         sum= sum*10 +digit;       
//         num =num/ 10;
//     }
//     printf("The sum of digits are:%d ", sum);
//     return 0;
// }

// Prime number

#include <stdio.h>
int main(){
    int num=0;
    int digit;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num<=1){
        printf("Not a prime number");
        return 0;
    }
    for(int i=2; i<num; i++){
        if(num%i==0){
        printf("Not a prime number");
        return 0; 
        }
    }

    printf("This is a Prime number")  ;  
            
    return 0;
    }
    
