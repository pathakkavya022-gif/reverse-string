#include<iostream>
#include<string.h>
using namespace std;
int main(){
    char str[100];
    int i,len;
    cout<<"Enter a string: ";
    fgets(str,sizeof(str),stdin);
    len=strlen(str);
        for(i=len-1;i>=0;i--){
            cout<<str[i];
        }
        return 0;
    }
        
        
        //cut<<"The string is a palindrome.";
    
