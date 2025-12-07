#include<iostream>
using namespace std;
int main(){
    int N ;
    float charge_per_parcel , delivery_distance;
    float total = 0;
    
      cout<< " Enter the total number of parcels = " ;
      cin>>N;
    for(int i=1;i<=N;i++)
    {
        cout<<"Enter dilivery distance for parcel =";
        cin >> delivery_distance;
    charge_per_parcel = delivery_distance * 30  ;
    
    if (delivery_distance >60)
    charge_per_parcel = (charge_per_parcel *0.10)+charge_per_parcel;
       cout<< "Charge per parcel is = "<< charge_per_parcel <<"\n";
       total = total+charge_per_parcel;
    }
    cout<<" The total amount is = "<< total ;
    return 0;
}