#include <iostream.h>
#include<conio.h>
class worker{
 char wok_name[50];
 int work_hours, pay_rate, salary;

 public:
  void accept()
 {

 cout<<"enter name of worker : ";
 cin>>wok_name;
 cout<<"enter number of hours worked : ";
 cin>>work_hours;
 cout<<"enter pay rate : ";
 cin>>pay_rate;
 }
 void display()
 {
 cout<<"worker's details ";
cout<<"name"<<emp_name;
cout<<"salary"<<calsal(work_hours,pay_rate);
 }


int calsal(int work_hours,int pay_rate)
{
return(work_hours*pay_rate);
}
};

int main()
{
emp e;
e.accept();
e.display();
getch ();
return 0;
}