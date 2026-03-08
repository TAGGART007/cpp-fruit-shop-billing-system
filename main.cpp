#include <iostream>
#include <conio.h>

using namespace std;

class fruitdetails
{

public :

int apple=10, mango=20,musambi=30 ,orange =20,pears=40;
    int itemprice[10],itemdiscount[10],quantity[10];
    string name,phone, itemname[10];
    int total,counts;

  public:
    void inserts()
    {
cout<<"Available fruits"<<endl<<"apple=10"<<endl<<"mango=20"<<endl<<"musambi=30"<<endl<<"orange =20"<<endl<<"pears=40"<<endl;
    cout<<"Enter Customer name:";
    cin>>name;

     cout<<"Enter Phone number:";
    cin>>phone;

cout<<"Enter the total number of items: ";

cin>>counts;

for(int i=1 ; i<=counts;i++)
{


    cout<<"Item name : ";
    cin>>itemname[i];

     cout<<"Quantitiy: ";
    cin>>quantity[i];

    cout<<"Item price:";
    if(itemname[i]=="apple")
    {

        itemprice[i]=apple*quantity[i];
        cout<<itemprice[i]<<endl;
        total=total+itemprice[i];
    }
    else  if(itemname[i]=="mango")
    {

        itemprice[i]=mango*quantity[i];
        cout<<itemprice[i]<<endl;
                total=total+itemprice[i];

    }
     if(itemname[i]=="musambi")
    {

        itemprice[i]=musambi*quantity[i];
        cout<<itemprice[i]<<endl;
        total=total+itemprice[i];
    }
     if(itemname[i]=="pears")
    {

        itemprice[i]=pears*quantity[i];
        cout<<itemprice[i]<<endl;
        total=total+itemprice[i];
    }
     if(itemname[i]=="orange")
    {

        itemprice[i]=orange*quantity[i];
        cout<<itemprice[i]<<endl;
        total=total+itemprice[i];
    }


   cout<<"Item discount: ";
    cin>>itemdiscount[0];
cout<<endl;
cout<<endl;
    }
    }

};

class print : public fruitdetails
{
public:
    void prints()
    {


cout<<"                             ++++++++++++++++++                              "<<endl;
cout<<"                             + Taggart's Bill +                              "<<endl;
cout<<"                             ++++++++++++++++++                              "<<endl<<endl;


cout<< "Name: "<<name<<"                         " <<"Phone no:"<<phone<<endl<<endl;

cout<<"Item number"<<" ||| "<<"item name"<<"  |||  "<<"Quantity"<<"  |||  "<<"Price"<<"  ||| "<<endl;
for(int i=1;i<=counts;++i)
{


cout<< i <<"           |||   "<<itemname[i]<<"   |||     "<<quantity[i]<<"    |||     "<<itemprice[i]<<endl;




    }
cout<<"                                                                         Total:"<<total;
    }



}obj;

int main()
{

obj.inserts();
obj.prints();

    return 0;
}
