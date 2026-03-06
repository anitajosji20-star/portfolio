#include<iostream>
using namespace std;
int main(){

    string momos_best_place = "Rohini sect-17";
    cout<<momos_best_place <<endl;

    int money;
    cout<<"money =";
    cin>>money;

    if(money == 40){
       cout<<"veg momos"<<endl;
    }else if (money >=50){
        cout<<"paneer momos"<<endl;
    }else{
        cout <<"no momos eat home made food";
    }
    
    
    int pyment_type;
    cout<<"pyament tupe =";
    cin>>pyment_type;
    
    if(pyment_type == 0 ){
        cout<<" online";
    }else  if(pyment_type == 1){
        cout<<"case";
    }
    return 0;
}