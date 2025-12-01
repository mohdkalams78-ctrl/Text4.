#include <stdio.h>
/*shaikh kashif
  UIN: 251P019
  Class: Computer Engineering
  Division: C */
int isPrimeNumber(int num){
    for (int i=2;i<num/2;i++)
    {
        if (num%i==0){

        return 0;
        }
    }
    return 1;
}
int main(){
    int start_num,end_num,i;
    printf("Enter starting number.\n");
    scanf("%d", &start_num);
    printf("Enter ending number.\n");
    scanf("%d", &end_num);
    
    i=start_num<=1?2:start_num+1;
    printf("Prime numbers between %d and %d are:\n", start_num, end_num);
    while(i<end_num)
    {
        if(isPrimeNumber(i))
        {
            printf("%d, ", i);
        }
        i++;
    }
    return 0;
}
