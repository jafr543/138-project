#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int readpositivenumber(){
int number;
do{ cout << "pleas enter the number: ";
cin >> number; }while(number<=0);  return number;}

void addarrayelements(int number,int arri[100],int &arrlength){
arrlength++;
arri[arrlength-1]=number; }

void inpoutinformtion(int arri[100],int &arrlength){
  bool addmore=true;

 do{
addarrayelements(readpositivenumber(),arri,arrlength);
cout << "\nDo you want to add more number?:[0]No,[1]Yes;";
cin >> addmore;
cout << endl;
 }while(addmore);}


 void printarri(int arri[100],int arrlength){
for(int i=0;i<arrlength;i++)

    cout << arri[i] << " ";
    cout << "\n";
 }


 int main(){
int arri[100],arrlength=0;
inpoutinformtion(arri,arrlength);

cout << "\nArray length is: " << arrlength << endl;
cout << "Array elements: ";
printarri(arri,arrlength);
return 0; }
