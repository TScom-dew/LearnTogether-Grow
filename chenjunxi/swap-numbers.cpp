#include<iostream>
#include<string>
using namespace std;

void swap(int* a,int* b){
    if (a==b)
        return;//If a and b are the same address,the result will become 0.
    *a=*a^*b;
    *b=*a^*b;
    *a=*a^*b;
}




int main(){
	
	//For example:
	int *a=new int(5);
	int *b=new int(10);
	
	cout<<"Before swap:"<<endl<<"a = "<<*a<<"    "<<"b = "<<*b<<endl;
	
	//Swap
	swap(a,b);
	
	cout<<"After swap:"<<endl<<"a = "<<*a<<"    "<<"b = "<<*b<<endl;
	
	delete a;delete b;
	a=b=nullptr;
	
	
	return 0;
}