#include<iostream>
#include<stack>
using namespace std;
int main()
{
	stack<int> s;
		int n;
	int j;
	cout<<"enter the number enteries you want:";
	cin>>j;
	for(int i;i<j;i++){                    
	cout<<"enter element:";
	cin>>n;
	s.push(n);
       }
cout<<"SIZE:";
cout<<s.size()<<" ";
while(!s.empty())
{
	cout<<s.top();
	s.pop();
}
		
}
