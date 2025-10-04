#include <iostream>
#include<stdio.h>
#include<conio.h>
#include<math.h>
/*
#define t 1
#define z 3
#define y sin(t)
#define x 4*pow(y,2)/(4*z-2*pow(t,3))
int main(void)
{
	printf("x = %f\t\n", x);
	return 0;
}
*/
/*
#define x 1.24
#define y 2.55

#define z pow(x,2)*sqrt(y)-pow(y,2)*sqrt(x)/pow(x,2)+pow(y,2)
#define b (pow(x+y+pow(z,3),2))/((x+z)/pow(z,2))


int main(void)
{
	printf("b = %f\t\n", b);
	return 0;
}
*/


int main(void)
{
	double a = 1.3;
	const double p = 3.14;

	double y = sin(p / 2 + 3 * a) / (1 - sin(3 * a - p));
	printf("y = %f\t\n", y);
	return 0;
}