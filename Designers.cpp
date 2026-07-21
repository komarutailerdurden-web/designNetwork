//Designers Networks
//show work with with logic operator
#include <iostream>
#include <string>
using namespace std;
int main()
{
	string username;
	string password;
	bool success;
	cout << "\tDesignerNetwork\n";
	do
	{
		cout << "\username: ";
		cin >> username;
		cout << "\password: ";
		cin >> password;
		if (username == "Satoshi.Yamafuckyoubrotha" && password == "Vro")
		{
			cout << "\nhey, Satoshi";
			success = true;
		}
		else if (username == "wallahy" && password == "Sallah")
		{
			cout << "\what's up wallahy";
			success = true;
		}
		else if (username == "Fedox" && password == "Fedos")
		{
			cout << "\nwhat's up fedox";
			success = true;
		}
		else
		{
			cout << "login is failed\n";
			success = false;
		}
	} while (!success);
	return 0;
}