#include<stdio.h>
int main(){
    int fact=0;
    int sum=0;
    int size=1;
    int temp=0;
    int arr[500]={0};
    int carry=0;
    printf("enter the factorial you want to get digit sum: ");
    scanf("%d",&fact);
    if(fact>9){
        temp=fact;
        int i=0;
        while(temp>9){
            arr[i]=temp%10;
            temp/=10;
            i++;
            size++;
        }
        arr[i]=temp;
    }
    else{
        arr[0]=fact;
    }
    for(int i=fact-1;i>0;i--){
        for(int j=0;j<size;j++){
            arr[j]=arr[j]*i+carry;
            carry=arr[j]/10;
            arr[j]%=10;
        }
        while(carry>0){
            arr[size]=carry%10;
            carry/=10;
            size++;
        }
        carry=0;
    }
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }
    printf("factorial digit sum of %d: %d",fact,sum);
    return 0;
}