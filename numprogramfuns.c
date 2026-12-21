#include <stdio.h>
int isPrime(int n)
{
int count = 0;
if (n <= 1)
return 0;
for ( int i = 1; i <= n; i++)
{
if (n % i == 0)
{
count++;
}
}
if (count == 2)
return 1;
else
return 0;
}
int sumDigits(int n)
{
int sum = 0, digit; while (n > 0)
{
digit = n % 10;
sum = sum + digit;
n = n / 10;
}
return sum;
}
int reverseNum(int n)
{
int rev = 0, digit;
while (n > 0)
{
digit = n % 10;
rev = rev * 10 + digit;
n = n / 10;
}
return rev;
}
int isArmstrong(int n)
{
int temp, digit, sum = 0; temp = n;
while (temp > 0)
{
digit = temp % 10;
sum = sum + digit * digit * digit;
temp = temp / 10;
}
if (sum == n)
return 1;
else
return 0;
}
int main()
{
int n;
printf("Enter a number: ");
scanf("%d", &n);
if (isPrime(n))
printf("Prime Number\n");
else
printf("Not Prime Number\n");
printf("Sum of Digits = %d\n", sumDigits(n)); printf("Reverse Number = %d\n", reverseNum(n));
if (isArmstrong(n))
printf("Armstrong Number\n");
else
printf("Not Armstrong Number\n");
return 0;
}