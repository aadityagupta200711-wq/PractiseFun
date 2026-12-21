# include<stdio.h>
int prime(int n){
    int  count=0;
    for(int i=2; i<n;i++){
        if(n%i==0){
            count++;
        }}
        if(count>0){
            printf("not prime num");
        }
        else{
            printf("prime number :");
        }
}
int sumdigits(){
    int n,sum;
    for(int i=1;i<=n;i++){
        sum=sum+1;
        printf("number is the sum");
    }

}
void reversenum(){
    int n;
    printf("enter the numbers");
    scanf("%d"&n);
    for(int i=n;i<=n;i--){
        printf("this is reverse:");
    }

}
void armstrong(){
    int j;
    printf("enter the number ");
    scanf("%d"&j);
    for(int i=2;i<=j-1;i++){
    if(j%1==0){
        printf("armstrong number ");
    }
    {
       printf("armstrong number is not");
    }
}
}
int main(){
    prime();
    sumdigits();
    reversenum();
    armstrong();
    
return 0;

}
