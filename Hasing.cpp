#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number :";
    cin>>n;

    int arr[n];
    cout<<"enter the Arrays element : ";

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int q;
    cout<<"enter the number of query: ";
    cin>>q;

    int hash[13]={0};
    for(int i=0; i<n; i++){
        hash[arr[i]]+=1;
    }
    while(q>0){
        int num;
        cin>>num;

        cout<<hash[num]<<endl;
        q--;
    }

}