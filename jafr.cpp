#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enweeksdays {sat = 1,san = 2,mon = 3,thu = 4,wed = 5,thr = 6,fri = 7};

int readnumberinrange(string message,int from,int to){
int number = 0;
do{cout << message << endl;
cin >> number;
}while (number<from||number>to);
return number;}


enweeksdays daysinweeks(){
return (enweeksdays)readnumberinrange("pleas enter number of day in week you want: " , 0,7); }

string getday(enweeksdays day){
switch (day){
    case enweeksdays::sat:return "saterday" ;
    case enweeksdays::san:return "sanday";
    case enweeksdays::mon:return "monday";
    case enweeksdays::thu:return "teusday";
    case enweeksdays::wed:return "wendsday";
    case enweeksdays::thr:return "thersday";
    case enweeksdays::fri:return "friday";
    default:return "not a day number";} }

int main(){
 cout << getday(daysinweeks()) << endl;    }
