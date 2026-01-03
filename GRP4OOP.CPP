#include<iostream.h>
#include<fstream>
using namespace std;
fstream object("file1.txt",ios::out);
fstream object1("file2.txt",ios::out);
class bus
{
  public:
  int bus_no;
  int arrival; 
  int depart;
  char from[10];
  char to[10];
  int Seats=32;
  int number;
  int price=20;
  char PassengerName[40];
  int s;
};
  class reservation: public bus
{
  public:
  void install()
    {
  cout<<"Enter bus no:";
  cin>>bus_no;
  object1<<bus_no<<endl;
  if(321==bus_no||432==bus_no||888==bus_no||112==bus_no)
  {
  cout<<"Departure Time:";
  cin>>depart;
  object1<<depart<<endl;
  cout<<"Arrival Time:";
  cin>>arrival;
  object1<<arrival<<endl;
  cout<<"From:";
  cin>>from;
  object1<<from<<endl;
  cout<<"To:";
  cin>>to;
  object1<<to<<endl;
  } 
  else
  {
    cout<<"!!Enter correct Bus no!!"<<endl;
  }
    }
void allotment()
{
	cout<<"Enter Bus No:";
	cin>>number;
    object1<<bus_no<<endl;
	 if(bus_no==number)
	 {
		 cout<<"Total seat available:"<<Seats<<endl;
		 cout<<"Enter Passenger's Name:";
		 cin>>PassengerName;
         object1<<PassengerName;
		 cout<<"Number of seats you want to book:";
		 cin>>s;
         object1<<s<<endl;
         if(s<32)
         {
            cout<<"Your total price is:"<<(price*s)<<endl;
            
         }
         else
         {
           cout<<"!!Sorry,seats are not available!!"<<endl;
         }
	 }else
     {
        cout<<"!!Enter corrrect Bus no!!"<<endl;
     }
}  
void show()
{
     cout<<"\t\t\t\t************** BUS TICKET **************"<<endl;
     object<<"\t\t\t\t************** BUS TICKET **************"<<endl;
     cout<<"\t\t\t\t   Your Bus_no:"<<bus_no<<endl;
     object<<"\t\t\t\t  Your Bus_no:";
     object<<bus_no<<endl;
     cout<<"\t\t\t\t   Passenger's name:"<<PassengerName<<endl;
     object<<"\t\t\t\t   Passenger's name:"<<endl;
     object<<PassengerName<<endl;
     cout<<"\t\t\t\t   From:"<<from<<endl;
     object<<"\t\t\t\t   From:";
     object<<from<<endl;
     cout<<"\t\t\t\t   To:"<<to<<endl;
     object<<"\t\t\t\t   To:";
     object<<to<<endl;
     cout<<"\t\t\t\t   Departure:"<<depart<<endl;
     object<<"\t\t\t\t   Departure:";
     object<<depart<<endl;
     cout<<"\t\t\t\t   Arrival:"<<arrival<<endl;
     object<<"\t\t\t\t   Arrival:";
     object<<arrival<<endl;
     cout<<"\t\t\t\t   Your total seats:"<<s<<endl;
     object<<"\t\t\t\t   Your total seats:";
     object<<s<<endl;
     cout<<"\t\t\t\t   Ticket price:"<<(price*s)<<endl;
     object<<"\t\t\t\t   Ticket price:";
     object<<(price*s)<<endl;
     cout<<"\t\t\t\t     !!THANKS FOR BOOKING!!"<<endl;
     object<<"\t\t\t\t     !!THANKS FOR BOOKING!!"<<endl;
     cout<<"\t\t\t\t****************************************"<<endl;
     object<<"\t\t\t\t****************************************"<<endl;
}
};

int main()
{
reservation r;
 int c;
 while(1)
 {
  cout<<"**************  BUS RESERVATION SYSTEM  **************";
  cout<<"\n\n";
  cout<<"               1.Available Bus Numbers\n";
  cout<<"               2.Install\n";
  cout<<"               3.Reservation\n";
  cout<<"               4.Show\n";
  cout<<"               5.Exit\n\n";
  cout<<"******************************************************";
  cout<<"\nEnter your choice:";
  cin>>c;
  switch(c)
  {
      case 1:
      cout<<"\n                *   1].321  *";
      cout<<"\n                *   2].432  *";
      cout<<"\n                *   3].888  *";
      cout<<"\n                *   4].112  *\n\n\n";
      break;
      case 2:r.install();
      break;
      case 3:r.allotment();
      break;
      case 4:r.show();
      break;
      case 5:exit(0);
      default:cout<<"!!Invalid choice!!"<<endl;
  }
 }
}