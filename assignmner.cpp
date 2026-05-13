#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
void input_ages(string *name,int *age,int size){
	ofstream file;
	file.open("ages.txt");
	int choice;
	cout<<"Enter Number of Patients you add : ";
	cin>>choice;
	for(int i=0;i<choice;i++){
		cout<<"Enter Name: ";
		cin.ignore();
		getline(cin,*(name+i));
		file<<*(name+i)<<setw(15);
		cout<<"Enter Age: ";
		cin>>*(age+i);
		file<<*(age+i)<<endl;
	}
	file.close();
}
void display_ages(string *name,int *age,int size){
	ifstream fin;
	string s;
	fin.open("ages.txt");
	while(getline(fin,s)){
		cout<<s<<endl;
	}
	fin.close();
}
int oldest_age(string *name,int *age,int size){
	ifstream fin;
	fin.open("ages.txt");
	string s,n1,n2;
	int old,a;
	fin>>n1>>n2>>a;
	old = a;
	while(getline(fin,s)){
		fin>>n1>>n2>>a;
		if(old<a){
			old = a;	
		}
	}
	fin.close();
	return old;
}
int main()
{
	int *age = new int[1000];
	string *name = new string[1000];
	cout<<oldest_age(name,age,1000);
	delete[] age;
	delete[] name;
	return 0;
}

