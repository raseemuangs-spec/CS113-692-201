#include <stdio.h>
#define M_PI 3.14


// bx01111011
int a = 100;
long b = 1000;
unsigned int c = 1000;
char d = 'a';//"" -> int

float e = 10.00;
double f = 200.00;

unsigned long long g = 3000000;
//char name{} = {'k', 'o;, 'n', 'g', '\0'}
char name[] = "kong";
// primitive data type

int main()
{
    int a = 10;// this is local
    long b = 20;
    unsigned int c = 30;
    // lu , lld ,lf 
    char d = 
    printf("%d %ld %u\n", a, b, c);
    return 0;
}

#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
    int d = computer_time / 1440;
    int h = computer_time % 1440 / 60;
    int m = computer_time % 60;


    printf("It is %d days %d hours and %d minutes.", d, h ,m);
  
  return 0;
}