/*Goal:
Write a program that does everything with an array of numbers.


1. Ask the user how many numbers they want to enter (size n).

2. Read n numbers into an array using a loop.

3. Print all numbers entered by the user.

4. Calculate the sum of all numbers.

5. Calculate the average of the numbers.

6. Find the largest number.

7. Find the smallest number.

8. Count how many numbers are even and odd.

9. Ask the user for a number to search, and tell if it exists in the array (linear search).*/







#include<stdio.h>
int main() {
   
    int i;
    int r;
    
    printf("how many numbers do you want to enter?:");
    scanf("%d", &r); 

    int table[r];


for (i = 0; i <r ;i++)              //scan numbers 
{
   printf("enter number %d: ", i+1);
    scanf("%d", &table[i]); 
}

printf("numbers you have entered : ");
for (i = 0; i < r ;i++)                   //print numbers
{
   printf("%d ", table[i]);
} 
printf("\n");
 
//calculate the sum of them numbers:
int sum = 0;


for (i = 0; i < r ;i++)                   //calculate sum
{
    sum =table[i]+sum;
}
printf("sum is : %d\n",sum);
    
//calculate avarage number 
int avg;

    for (i = 0; i < r ;i++)                   //calculate average
{
    avg =sum/r;
}
printf("average is : %d\n",avg);
    
//calculate largest and smallest
int larg=table[0];
int small=table[0];
for (i = 0; i < r ;i++)                   //calculate average
{
    if(table[i]>larg){
        larg=table[i];
    }
    if(table[i]<small){
        small=table[i];
    }
}
printf("largest number is : %d\n" ,larg);
printf("smallest number is : %d\n" ,small);

// even and odd mumbers :

int ev=0;
int odd=0;

for (i = 0; i < r ;i++)                   //calculate even and odd
{
    if(table[i]%2 == 0){
        ev++;
    }
    else{
        odd++;
    }
}

printf("there is %d even numbers\n" ,ev);
printf("there is %d odd numbers\n" ,odd);

//check if a number is in the array

int c;
int si=0; // this is a flag


printf("check a number : ");
scanf("%d", &c);

for(i=0; i<r; i++){     //flag variable si to track if the number is in the array
    if(c == table[i]){
        si=1;
        break;
    }
}

if(si){
    printf("yes your number number is valid!\n",c);
}else{
    printf("there is no such a number try again :(\n");
}

 
    return 0;
}