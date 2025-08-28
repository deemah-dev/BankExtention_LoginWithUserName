//#include<iostream>
//#include<vector>
//#include<string>
//#include<fstream>
//using namespace std;
//struct strUser {
//	string Username;
//	string Password;
//	short Permeations = 0;
//};
//
//short ShowClients = 1, AddClient = 2, DeleteClient = 3, UpdateClient = 4, FindClient = 5, Transactions = 6, ManageUsers = 7;
//
//short ReadPermeations(strUser& UserData) {
//	char Answer = 'n';
//	cout << "Do you want to give access to :\n\n";
//	cout << "Show Client List? (y/n) : ";
//	cin >> Answer;
//	if (Answer == 'y') UserData.Permeations = UserData.Permeations | ShowClients;
//
//	cout << "Add New Client? (y/n) : ";
//	cin >> Answer;
//	if (Answer == 'y') UserData.Permeations = UserData.Permeations | AddClient;
//
//	cout << "Delete Client? (y/n) : ";
//	cin >> Answer;
//	if (Answer == 'y') UserData.Permeations = UserData.Permeations | DeleteClient;
//
//	cout << "Update Client? (y/n) : ";
//	cin >> Answer;
//	if (Answer == 'y') UserData.Permeations = UserData.Permeations | UpdateClient;
//
//	cout << "Find Client? (y/n) : ";
//	cin >> Answer;
//	if (Answer == 'y') UserData.Permeations = UserData.Permeations | FindClient;
//
//	cout << "Transactions? (y/n) : ";
//	cin >> Answer;
//	if (Answer == 'y') UserData.Permeations = UserData.Permeations | Transactions;
//
//	cout << "Manage Users? (y/n) : ";
//	cin >> Answer;
//	if (Answer == 'y') UserData.Permeations = UserData.Permeations | ManageUsers;
//
//	return UserData.Permeations;
//}
//
//strUser ReadUserData() {
//	strUser UserData;
//	char FullAccess;
//	cout << "Inter Username : ";
//	getline(cin, UserData.Username);
//	cout << "Inter Password : ";
//	getline(cin, UserData.Password);
//	cout << "Do you want to give full access? (y/n) : ";
//	cin >> FullAccess;
//	if (FullAccess == 'y') {
//		UserData.Permeations = -1;
//		return UserData;
//	}
//	else {
//		UserData.Permeations = ReadPermeations(UserData);
//		return UserData;
//	}
//}
//
//string ConvertRecordToLine(strUser UserData, string Separator = "#//#") {
//	string LineOfClientData = "";
//	LineOfClientData += UserData.Username + Separator;
//	LineOfClientData += UserData.Password + Separator;
//	LineOfClientData += to_string(UserData.Permeations);
//
//	return LineOfClientData;
//}
//
//void AddDataLineToFile(string LineOfUserData, string FileName) {
//	fstream UsersFile;
//	UsersFile.open(FileName, ios::out | ios::app);
//	if (UsersFile.is_open()) {
//		UsersFile << LineOfUserData << endl;
//		UsersFile.close();
//	}
//}
//
//void AddNewUser() {
//	strUser UserData = ReadUserData();
//	string  LineOfUserData = ConvertRecordToLine(UserData);
//	AddDataLineToFile(LineOfUserData, "UsersFile.txt");
//}
//
//void GetUsersData() {
//	char More = 'y';
//	do {
//		AddNewUser();
//		cout << endl;
//		cout << "user added successfully, do you want to add more users? : ";
//		cin >> More;
//		cin.ignore(numeric_limits<streamsize>::max(), '\n');
//	} while (tolower(More) == 'y');
//}
//
//int main() {
//	GetUsersData();
//}
//#include<iostream>
//#include<vector>
//#include<string>
//#include<fstream>
//using namespace std;
//struct strClientData {
//	string Name;
//	string Phone;
//	string AccountNumber;
//	string PINCode;
//	double AccountBalance;
//};
//
//strClientData ReadClientData() {
//	strClientData ClientData;
//	cout << "Inter Account Number : ";
//	getline(cin >> ws, ClientData.AccountNumber);
//	cout << "Inter PIN Code : ";
//	getline(cin, ClientData.PINCode);
//	cout << "Inter Name : ";
//	getline(cin, ClientData.Name);
//	cout << "Inter Phone : ";
//	getline(cin, ClientData.Phone);
//	cout << "Inter Account Balance : ";
//	cin >> ClientData.AccountBalance;
//
//	return ClientData;
//}
//
//string ConvertRecordToLine(strClientData ClientData, string Separator = "#//#") {
//	string LineOfClientData = "";
//	LineOfClientData = ClientData.AccountNumber + Separator;
//	LineOfClientData += ClientData.PINCode + Separator;
//	LineOfClientData += ClientData.Name + Separator;
//	LineOfClientData += ClientData.Phone + Separator;
//	LineOfClientData += to_string(ClientData.AccountBalance);
//	return LineOfClientData;
//}
//
//void AddDataLineToFile(string LineOfClientData, string FileName) {
//	fstream ClientDataFile;
//	ClientDataFile.open(FileName, ios::out | ios::app);
//	if (ClientDataFile.is_open()) {
//		ClientDataFile << LineOfClientData << endl;
//		ClientDataFile.close();
//	}
//}
//
//void AddNewClient() {
//	strClientData ClientData = ReadClientData();
//	string  LineOfClientData = ConvertRecordToLine(ClientData);
//	AddDataLineToFile(LineOfClientData, "ClientsDataFile.txt");
//}
//
//void GetClientsData() {
//	char More = 'y';
//	do {
//		AddNewClient();
//		cout << endl;
//		cout << "Client added successfully, do you want to add more clients? : ";
//		cin >> More;
//	} while (tolower(More) == 'y');
//}
//
//int main() {
//	GetClientsData();
//}
#include<iostream>
#include<vector>
#include<iomanip>
#include<fstream>
#include<string>

using namespace std;

enum enMainMenu { ShowClients = 1, AddClient = 2, DeleteClient = 3, UpdateClient = 4, FindClient = 5, Transactions = 6, ManageUsers = 7, Logout = 8 };

enum enTransactionsMenu { Deposit = 1, Withdraw = 2, TotalBalances = 3, MainMenu = 4 };

enum enManageUsersMenu { ShowUsers = 1, AddUser = 2, DeleteUser = 3, UpdateUser = 4, FindUser = 5, MainMenuForUser = 6 };

enum enMainMenuPermission { PFullAccess = -1, PShowClients = 1, PAddClient = 2, PDeleteClient = 4, PUpdateClient = 8, PFindClient = 16, PTransactions = 32, PManageUsers = 64 };

string ClientsDataFileName = "ClientsDataFile.txt";
string UsersFileName = "UsersFile.txt";

void PrintMainMenu();

void ShowTransactionsMenu();

void ShowManageUsersMenu();

void Login();

struct strClientData {
	string AccountNumber;
	string PINCode;
	string Name;
	string Phone;
	double AccountBalance = 0;
	bool Mark = 0;
};

struct strUser {
	string Username;
	string Password;
	short Permissions = 0;
	bool Mark = 0;
};

strUser CurrentUserData;

vector <string> SplitString(string Str, string Delim = "#//#") {
	int Pos = 0;
	string word = "";
	vector <string> VWords;
	while ((Pos = Str.find(Delim)) != std::string::npos) {
		word = Str.substr(0, Pos);
		if (word != "") {
			VWords.push_back(word);
		}
		Str.erase(0, Pos + Delim.length());
	}
	if (Str != "")
		VWords.push_back(Str);
	/*cout << "Tokens : " << VWords.size() << endl;*/

	return VWords;
}

strClientData ConvertLineToRecord(string Line) {
	strClientData ClientData;
	vector <string> VClientData = SplitString(Line);
	ClientData.AccountNumber = VClientData[0];
	ClientData.PINCode = VClientData[1];
	ClientData.Name = VClientData[2];
	ClientData.Phone = VClientData[3];
	ClientData.AccountBalance = stod(VClientData[4]);

	return ClientData;
}

strUser ConvertLineToRecordUD(string Line) {
	strUser UserData;
	vector <string> vUserData = SplitString(Line);
	UserData.Username = vUserData[0];
	UserData.Password = vUserData[1];
	UserData.Permissions = stoi(vUserData[2]);

	return UserData;
}

vector <strClientData> LoadClientDataFromFile(string FileName) {
	vector <strClientData> vClientData;
	fstream ClientDataFile;
	string LineOfClientData;
	strClientData ClientData;
	ClientDataFile.open(FileName, ios::in);
	if (ClientDataFile.is_open()) {
		while (getline(ClientDataFile, LineOfClientData)) {
			ClientData = ConvertLineToRecord(LineOfClientData);
			vClientData.push_back(ClientData);
		}
		ClientDataFile.close();
	}
	return vClientData;
}

vector <strUser> LoadUserDataFromFile(string FileName) {
	vector <strUser> vUsersData;
	fstream UsersFile;
	string LineOfUserData;
	strUser UserData;
	UsersFile.open(FileName, ios::in);
	if (UsersFile.is_open()) {
		while (getline(UsersFile, LineOfUserData)) {
			UserData = ConvertLineToRecordUD(LineOfUserData);
			vUsersData.push_back(UserData);
		}
		UsersFile.close();
	}
	return vUsersData;
}

void PrintClientRecord(strClientData ClientData) {
	cout << "| " << setw(15) << left << ClientData.AccountNumber;
	cout << "| " << setw(10) << left << ClientData.PINCode;
	cout << "| " << setw(40) << left << ClientData.Name;
	cout << "| " << setw(12) << left << ClientData.Phone;
	cout << "| " << setw(12) << left << ClientData.AccountBalance;
}

void PrintUserRecord(strUser UserData) {
	cout << "| " << setw(15) << left << UserData.Username;
	cout << "| " << setw(10) << left << UserData.Password;
	cout << "| " << setw(40) << left << UserData.Permissions;
}

void PrintClientBalances(strClientData ClientData) {
	cout << "| " << setw(15) << left << ClientData.AccountNumber;
	cout << "| " << setw(40) << left << ClientData.Name;
	cout << "| " << setw(12) << left << ClientData.AccountBalance;
}

void PrintAllClientsData(vector <strClientData> vClientsData) {
	cout << "\n\t\t\t\t\tClient List (" << vClientsData.size() << ") Client(s).";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	cout << "| " << left << setw(15) << "Account Number";
	cout << "| " << left << setw(10) << "PIN Code";
	cout << "| " << left << setw(40) << "Name";
	cout << "| " << left << setw(12) << "Phone";
	cout << "| " << left << setw(12) << "Balance";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	for (strClientData Client : vClientsData)
	{
		PrintClientRecord(Client);
		cout << endl;
	}
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}

void PrintAllUsersData(vector <strUser> vUsersData) {
	cout << "\n\t\t\t\t\tUsers List (" << vUsersData.size() << ") User(s).";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	cout << "| " << left << setw(15) << "Name";
	cout << "| " << left << setw(10) << "Password";
	cout << "| " << left << setw(40) << "Permeations";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	for (strUser User : vUsersData)
	{
		PrintUserRecord(User);
		cout << endl;
	}
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}

void PrintAllClientsBalances(vector <strClientData> vClientsData) {
	cout << "\n\t\t\t\t\tBalances List (" << vClientsData.size() << ") Client(s).";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	cout << "| " << left << setw(15) << "Account Number";
	cout << "| " << left << setw(40) << "Name";
	cout << "| " << left << setw(12) << "Balance";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	for (strClientData Client : vClientsData)
	{
		PrintClientBalances(Client);
		cout << endl;
	}
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}

bool IsClientExistedByAccountNumber(string FileName, string AccountNumber) {
	fstream ClientsDataFile;
	string Line;
	strClientData ClientData;
	ClientsDataFile.open(FileName, ios::in);
	if (ClientsDataFile.is_open()) {
		while (getline(ClientsDataFile, Line)) {
			ClientData = ConvertLineToRecord(Line);
			if (ClientData.AccountNumber == AccountNumber) {
				ClientsDataFile.close();
				return 1;
			}
		}
		ClientsDataFile.close();
	}
	return 0;
}

strClientData ReadClientData() {
	strClientData ClientData;
	cout << "Inter Account Number : ";
	getline(cin >> ws, ClientData.AccountNumber);
	if (IsClientExistedByAccountNumber(ClientsDataFileName, ClientData.AccountNumber)) {
		cout << "Client with account number [" << ClientData.AccountNumber << "] is already exist.\n";
		cout << "Try another account number : ";
		getline(cin >> ws, ClientData.AccountNumber);
	}
	cout << "Inter PIN Code : ";
	getline(cin, ClientData.PINCode);
	cout << "Inter Name : ";
	getline(cin, ClientData.Name);
	cout << "Inter Phone : ";
	getline(cin, ClientData.Phone);
	cout << "Inter Account Balance : ";
	cin >> ClientData.AccountBalance;

	return ClientData;
}

bool IsUserExistByName(string FileName, string Username) {
	fstream UsersFile;
	string Line;
	strUser UserData;
	UsersFile.open(FileName, ios::in);
	if (UsersFile.is_open()) {
		while (getline(UsersFile, Line)) {
			UserData = ConvertLineToRecordUD(Line);
			if (UserData.Username == Username) {
				UsersFile.close();
				return 1;
			}
		}
		UsersFile.close();
	}
	return 0;
}

short ReadPermissions(strUser& UserData) {
	char Answer = 'n';
	cout << "Do you want to give access to :\n\n";
	cout << "Show Client List? (y/n) : ";
	cin >> Answer;
	if (Answer == 'y') UserData.Permissions += enMainMenuPermission::PShowClients;

	cout << "Add New Client? (y/n) : ";
	cin >> Answer;
	if (Answer == 'y') UserData.Permissions += enMainMenuPermission::PAddClient;

	cout << "Delete Client? (y/n) : ";
	cin >> Answer;
	if (Answer == 'y') UserData.Permissions += enMainMenuPermission::PDeleteClient;

	cout << "Update Client? (y/n) : ";
	cin >> Answer;
	if (Answer == 'y') UserData.Permissions += enMainMenuPermission::PUpdateClient;

	cout << "Find Client? (y/n) : ";
	cin >> Answer;
	if (Answer == 'y') UserData.Permissions += enMainMenuPermission::PFindClient;

	cout << "Transactions? (y/n) : ";
	cin >> Answer;
	if (Answer == 'y') UserData.Permissions += enMainMenuPermission::PTransactions;

	cout << "Manage Users? (y/n) : ";
	cin >> Answer;
	if (Answer == 'y') UserData.Permissions += enMainMenuPermission::PManageUsers;

	return UserData.Permissions;
}

strUser ReadUserData() {
	strUser UserData;
	char  FullAccess;
	cout << "Inter Username : ";
	getline(cin >> ws, UserData.Username);
	if (IsUserExistByName(UsersFileName, UserData.Username)) {
		cout << "User with Username [" << UserData.Username << "] is already exist.\n";
		cout << "Try another Username : ";
		getline(cin >> ws, UserData.Username);
	}
	cout << "Inter Password : ";
	getline(cin, UserData.Password);
	cout << "Do you want to give full access? (y/n) : ";
	cin >> FullAccess;
	if (FullAccess == 'y') {
		UserData.Permissions = enMainMenuPermission::PFullAccess;
		return UserData;
	}
	else {
		UserData.Permissions = ReadPermissions(UserData);
		return UserData;
	}

	return UserData;
}

strClientData ReadClientData(string AccountNumber) {
	strClientData ClientData;
	ClientData.AccountNumber = AccountNumber;
	cout << "Inter PIN Code : ";
	getline(cin >> ws, ClientData.PINCode);
	cout << "Inter Name : ";
	getline(cin, ClientData.Name);
	cout << "Inter Phone : ";
	getline(cin, ClientData.Phone);
	cout << "Inter Account Balance : ";
	cin >> ClientData.AccountBalance;

	return ClientData;
}

strUser ReadUserData(string Username) {
	strUser UserData;
	char  FullAccess;
	UserData.Username = Username;
	cin.ignore(1, '\n');
	cout << "Inter Password : ";
	getline(cin, UserData.Password);
	cout << "Do you want to give full access? (y/n) : ";
	cin >> FullAccess;
	if (FullAccess == 'y') {
		UserData.Permissions = -1;
		return UserData;
	}
	else {
		UserData.Permissions = ReadPermissions(UserData);
		return UserData;
	}

	return UserData;
}

string ConvertRecordToLine(strClientData ClientData, string Separator = "#//#") {
	string LineOfClientData = "";
	LineOfClientData = ClientData.AccountNumber + Separator;
	LineOfClientData += ClientData.PINCode + Separator;
	LineOfClientData += ClientData.Name + Separator;
	LineOfClientData += ClientData.Phone + Separator;
	LineOfClientData += to_string(ClientData.AccountBalance);
	return LineOfClientData;
}

string ConvertRecordToLineUD(strUser UserData, string Separator = "#//#") {
	string LineOfUserData = "";
	LineOfUserData = UserData.Username + Separator;
	LineOfUserData += UserData.Password + Separator;
	LineOfUserData += to_string(UserData.Permissions);

	return LineOfUserData;
}

void AddDataLineToFile(string LineOfClientData) {
	fstream ClientDataFile;
	ClientDataFile.open(ClientsDataFileName, ios::out | ios::app);
	if (ClientDataFile.is_open()) {
		ClientDataFile << LineOfClientData << endl;
		ClientDataFile.close();
	}
}

void AddDataLineToFileUF(string LineOfUserData) {
	fstream UsersFile;
	UsersFile.open(UsersFileName, ios::out | ios::app);
	if (UsersFile.is_open()) {
		UsersFile << LineOfUserData << endl;
		UsersFile.close();
	}
}

void AddNewClient() {
	strClientData ClientData = ReadClientData();
	string  LineOfClientData = ConvertRecordToLine(ClientData);
	AddDataLineToFile(LineOfClientData);
}

void AddNewUser() {
	strUser UserData = ReadUserData();
	string LineOfUserData = ConvertRecordToLineUD(UserData);
	AddDataLineToFileUF(LineOfUserData);
}

void GetClientsData() {
	char More = 'y';
	do {
		AddNewClient();
		cout << endl;
		cout << "Client added successfully, do you want to add more clients? : ";
		cin >> More;
	} while (tolower(More) == 'y');
}

void GetUsersData() {
	char More = 'y';
	do {
		AddNewUser();
		cout << endl;
		cout << "User added successfully, do you want to add more Users? : ";
		cin >> More;
	} while (tolower(More) == 'y');
}

string ReadString(string Message) {
	string Str;
	cout << Message;
	cin >> Str;
	return Str;
}

void PrintClientData(strClientData ClientData) {
	cout << "The Following Are The Client Details :\n\n";
	cout << "Account Number  : " << ClientData.AccountNumber << endl;
	cout << "PIN Code        : " << ClientData.PINCode << endl;
	cout << "Name            : " << ClientData.Name << endl;
	cout << "Phone           : " << ClientData.Phone << endl;
	cout << "Account Balance : " << ClientData.AccountBalance << endl;
}

void PrintUserData(strUser UserData) {
	cout << "The Following Are The User Details :\n\n";
	cout << "Username    : " << UserData.Username << endl;
	cout << "Password    : " << UserData.Password << endl;
	cout << "Permeations : " << UserData.Permissions << endl;
}

bool IsFoundAccountNumber(string AccountNumber, vector <strClientData> vClientData, strClientData& ClientData) {
	for (strClientData& C : vClientData) {
		if (AccountNumber == C.AccountNumber) {
			ClientData = C;
			return 1;
		}
	}
	return 0;
}

bool IsFoundUsername(string Username, vector <strUser> vUsersData, strUser& UserData) {
	for (strUser& U : vUsersData) {
		if (Username == U.Username) {
			UserData = U;
			return 1;
		}
	}
	return 0;
}

vector <strClientData> SaveClientsDataToFile(string FileName, vector <strClientData>& vClientData) {
	fstream ClientDataFile;
	string LineOfClientData;

	ClientDataFile.open(FileName, ios::out);

	if (ClientDataFile.is_open()) {
		for (strClientData C : vClientData) {
			if (C.Mark == 0) {
				LineOfClientData = ConvertRecordToLine(C);
				ClientDataFile << LineOfClientData << endl;
			}
		}
		ClientDataFile.close();
	}
	return vClientData;
}

vector <strUser> SaveUsersDataToFile(string FileName, vector <strUser>& vUsersData) {
	fstream UsersFile;
	string LineOfUserData;

	UsersFile.open(FileName, ios::out);

	if (UsersFile.is_open()) {
		for (strUser U : vUsersData) {
			if (U.Mark == 0) {
				LineOfUserData = ConvertRecordToLineUD(U);
				UsersFile << LineOfUserData << endl;
			}
		}
		UsersFile.close();
	}
	return vUsersData;
}

bool MarkAccountNumber(string AccountNumber, vector <strClientData>& vClientData) {
	for (strClientData& C : vClientData) {
		if (AccountNumber == C.AccountNumber) {
			C.Mark = 1;
			return 1;
		}
	}
	return 0;
}

bool MarkUsername(string Username, vector <strUser>& vUsersData) {
	for (strUser& U : vUsersData) {
		if (Username == U.Username) {
			U.Mark = 1;
			return 1;
		}
	}
	return 0;
}

bool DeleteClientByAccountNumber(string AccountNumber, vector <strClientData>& vClientData) {
	strClientData ClientData;
	char Sure = 'y';
	if (IsFoundAccountNumber(AccountNumber, vClientData, ClientData)) {
		PrintClientData(ClientData);
		cout << "\n\nAre you sure you want to delete this client? : ";
		cin >> Sure;
		if (Sure == 'y' || Sure == 'Y') {
			MarkAccountNumber(AccountNumber, vClientData);
			SaveClientsDataToFile(ClientsDataFileName, vClientData);

			vClientData = LoadClientDataFromFile(ClientsDataFileName);
			cout << "\n\nClient deleted successfully." << endl;
			return 1;
		}

	}
	else
		cout << "\nClient with account number (" << AccountNumber << ") Not Found." << endl;
	return 0;
}

bool DeleteUserByUsername(string Username, vector <strUser>& vUsersData) {
	strUser UserData;
	char Sure = 'y';
	if (Username == "Admin") {
		cout << "You Cant Delete Admin.\n";
		return 0;
	}
	if (IsFoundUsername(Username, vUsersData, UserData)) {
		PrintUserData(UserData);
		cout << "\n\nAre you sure you want to delete this User? : ";
		cin >> Sure;
		if (Sure == 'y' || Sure == 'Y') {
			MarkUsername(Username, vUsersData);
			SaveUsersDataToFile(UsersFileName, vUsersData);

			vUsersData = LoadUserDataFromFile(UsersFileName);
			cout << "\n\nUser deleted successfully." << endl;
			return 1;
		}

	}
	else
		cout << "\nUser with Username (" << Username << ") Not Found." << endl;
	return 0;
}

bool DepositOrWithdrawByAccountNumber(string AccountNumber, double Amount, vector <strClientData>& vClientData) {
	strClientData ClientData;
	char Sure = 'y';
	cout << "\n\nAre you sure you want to Perform this transaction? : ";
	cin >> Sure;
	if (Sure == 'y' || Sure == 'Y') {
		for (strClientData& C : vClientData) {
			if (C.AccountNumber == AccountNumber) {
				C.AccountBalance = C.AccountBalance + Amount;
				SaveClientsDataToFile(ClientsDataFileName, vClientData);
				cout << "\n\nDone Successfully, New Balance : " << C.AccountBalance << endl;
				return 1;
			}
		}
	}
	return 0;
}

void UpdateClientDataInFile(vector <strClientData>& vClientData, string AccountNumber) {
	strClientData ClientData;
	char Ensure;
	if (IsFoundAccountNumber(AccountNumber, vClientData, ClientData)) {
		PrintClientData(ClientData);
		cout << "Are you sure you want to update this client? (Y/N) : ";
		cin >> Ensure;
		if (tolower(Ensure) == 'y') {
			for (strClientData& C : vClientData) {
				if (C.AccountNumber == AccountNumber) {
					C = ReadClientData(AccountNumber);
					break;
				}
			}
			SaveClientsDataToFile(ClientsDataFileName, vClientData);
			cout << "Client updated successfully.\n";
		}
	}
	else
		cout << "\nClient with account number (" << AccountNumber << ") is not found.\n";
}

void UpdateUserDataInFile(vector <strUser>& vUserData, string Username) {
	strUser UserData;
	char Ensure;
	if (IsFoundUsername(Username, vUserData, UserData)) {
		PrintUserData(UserData);
		cout << "Are you sure you want to update this user? (Y/N) : ";
		cin >> Ensure;
		if (tolower(Ensure) == 'y') {
			for (strUser& U : vUserData) {
				if (U.Username == Username) {
					U = ReadUserData(Username);
					break;
				}
			}
			SaveUsersDataToFile(UsersFileName, vUserData);
			cout << "User updated successfully.\n";
		}
	}
	else
		cout << "\nUser with Username (" << Username << ") is not found.\n";
}

bool IsFoundAccountNumber(string AccountNumber, strClientData& ClientData) {
	vector <strClientData> vClientData = LoadClientDataFromFile(ClientsDataFileName);
	for (strClientData C : vClientData) {
		if (AccountNumber == C.AccountNumber) {
			ClientData = C;
			return 1;
		}
	}
	return 0;
}

bool IsFoundUsername(string Username, strUser& UserData) {
	vector <strUser> vUserData = LoadUserDataFromFile(UsersFileName);
	for (strUser U : vUserData) {
		if (Username == U.Username) {
			UserData = U;
			return 1;
		}
	}
	return 0;
}

void PrintDeniedMessage() {
	cout << "-----------------------------------------\n";
	cout << "Access Denied,\nYou dont have permission to do this,\nPlease connect your admin\n";
	cout << "_________________________________________\n";
}

bool CheckPermissions(enMainMenuPermission MainMenuPermission) {
	if (CurrentUserData.Permissions == enMainMenuPermission::PFullAccess) {
		return 1;
	}
	if ((CurrentUserData.Permissions & MainMenuPermission) == MainMenuPermission) {
		return 1;
	}
	else
		return 0;
}

void ShowAllClientScreen() {
	if (!CheckPermissions(enMainMenuPermission::PShowClients))
		PrintDeniedMessage();
	else {
		vector <strClientData> vClientData = LoadClientDataFromFile(ClientsDataFileName);
		PrintAllClientsData(vClientData);
	}
}

void ShowAllUsersScreen() {
	vector <strUser> vUserData = LoadUserDataFromFile(UsersFileName);
	PrintAllUsersData(vUserData);
}

void ShowAddClientScreen() {
	if (!CheckPermissions(enMainMenuPermission::PAddClient))
		PrintDeniedMessage();
	else {
		cout << "-----------------------------------------\n";
		cout << "\tAdd New Clients Screen\n";
		cout << "_________________________________________\n";
		GetClientsData();
	}
}

void ShowAddUsersScreen() {
	cout << "-----------------------------------------\n";
	cout << "\tAdd New User Screen\n";
	cout << "_________________________________________\n";
	GetUsersData();
}

void ShowDeleteClientScreen() {
	if (!CheckPermissions(enMainMenuPermission::PDeleteClient))
		PrintDeniedMessage();
	else {
		cout << "-----------------------------------------\n";
		cout << "\tDelete Clients Screen\n";
		cout << "_________________________________________\n";
		vector <strClientData> vClientData = LoadClientDataFromFile(ClientsDataFileName);
		string AccountNumber = ReadString("Please Inter account Number : ");
		DeleteClientByAccountNumber(AccountNumber, vClientData);
	}
}

void ShowDeleteUserScreen() {
	cout << "-----------------------------------------\n";
	cout << "\tDelete Users Screen\n";
	cout << "_________________________________________\n";
	vector <strUser> vUserData = LoadUserDataFromFile(UsersFileName);
	string Username = ReadString("Please Inter Username : ");
	DeleteUserByUsername(Username, vUserData);
}

void ShowUpdateClientScreen() {
	if (!CheckPermissions(enMainMenuPermission::PUpdateClient))
		PrintDeniedMessage();
	else {
		cout << "-----------------------------------------\n";
		cout << "\tUpdate Clients Screen\n";
		cout << "_________________________________________\n";
		vector <strClientData> vClientData = LoadClientDataFromFile(ClientsDataFileName);
		string AccountNumber = ReadString("Please inter account number : ");
		UpdateClientDataInFile(vClientData, AccountNumber);
	}
}

void ShowUpdateUserScreen() {
	cout << "-----------------------------------------\n";
	cout << "\tUpdate Users Screen\n";
	cout << "_________________________________________\n";
	vector <strUser> vUserData = LoadUserDataFromFile(UsersFileName);
	string Username = ReadString("Please inter username : ");
	UpdateUserDataInFile(vUserData, Username);
}

void ShowFindClientScreen() {
	if (!CheckPermissions(enMainMenuPermission::PFindClient))
		PrintDeniedMessage();
	else {
		cout << "-----------------------------------------\n";
		cout << "\tFind Clients Screen\n";
		cout << "_________________________________________\n";
		strClientData ClientData;
		string AccountNumber = ReadString("Please Inter account Number : ");
		cout << endl;
		if (IsFoundAccountNumber(AccountNumber, ClientData))
			PrintClientData(ClientData);
		else
			cout << "Client With Account Number (" << AccountNumber << ") Not Found.\n";
	}
}

void ShowFindUserScreen() {
	cout << "-----------------------------------------\n";
	cout << "\tFind Users Screen\n";
	cout << "_________________________________________\n";
	strUser UserData;
	string Username = ReadString("Please Inter Username : ");
	cout << endl;
	if (IsFoundUsername(Username, UserData))
		PrintUserData(UserData);
	else
		cout << "User With Username (" << Username << ") Not Found.\n";
}

int ReadMainMenuChoice() {
	int num;
	do {
		cout << "Choose what do you want to do [1 - 8] : ";
		cin >> num;
	} while (num < 1 || num > 8);
	return num;
}

int ReadTransactionsMenuChoice() {
	int num;
	do {
		cout << "Choose what do you want to do [1 - 4] : ";
		cin >> num;
	} while (num < 1 || num > 4);
	return num;
}

int ReadManageUsersMenuChoice() {
	int num;
	do {
		cout << "Choose what do you want to do [1 - 6] : ";
		cin >> num;
	} while (num < 1 || num > 6);
	return num;
}

void GoBackToMainMenu() {
	cout << "Press any key to back to Main Menu . . .";
	system("pause>0");
	PrintMainMenu();
}

void GoBackToTransactionsMenu() {
	cout << "Press any key to back to TransActions Menu . . .";
	system("pause>0");
	ShowTransactionsMenu();
}

void GoBackToManageUsersMenu() {
	cout << "Press any key to back to Manage Users Menu . . .";
	system("pause>0");
	ShowManageUsersMenu();
}

void ShowDepositScreen() {
	cout << "-----------------------------------------\n";
	cout << "\tDeposit Screen\n";
	cout << "_________________________________________\n";
	strClientData ClientData;
	vector <strClientData> vClientData = LoadClientDataFromFile(ClientsDataFileName);
	string AccountNumber = ReadString("Please Inter account Number : ");
	while (!IsFoundAccountNumber(AccountNumber, vClientData, ClientData)) {
		cout << "\nClient with account number (" << AccountNumber << ") Not Found." << endl;
		AccountNumber = ReadString("Please Inter account Number : ");
	}
	PrintClientData(ClientData);
	double Amount = 0;
	cout << "\n\nPlease Inter Deposit Amount : ";
	cin >> Amount;
	DepositOrWithdrawByAccountNumber(AccountNumber, Amount, vClientData);
}

void ShowWithdrawScreen() {
	cout << "-----------------------------------------\n";
	cout << "\tWithdraw Screen\n";
	cout << "_________________________________________\n";
	strClientData ClientData;
	vector <strClientData> vClientData = LoadClientDataFromFile(ClientsDataFileName);
	string AccountNumber = ReadString("Please Inter account Number : ");
	while (!IsFoundAccountNumber(AccountNumber, vClientData, ClientData)) {
		cout << "\nClient with account number (" << AccountNumber << ") Not Found." << endl;
		AccountNumber = ReadString("Please Inter account Number : ");
	}
	PrintClientData(ClientData);
	double Amount = 0;
	cout << "\n\nPlease Inter Withdraw Amount : ";
	cin >> Amount;
	while (Amount > ClientData.AccountBalance) {
		cout << "Amount exceeds the balance, you can withdraw up to : " << ClientData.AccountBalance << endl;
		cout << "Please Inter Withdraw Amount : ";
		cin >> Amount;
	}
	DepositOrWithdrawByAccountNumber(AccountNumber, Amount * -1, vClientData);
}

void ShowTotalBalancesScreen() {
	vector <strClientData> vClientData = LoadClientDataFromFile(ClientsDataFileName);
	PrintAllClientsBalances(vClientData);
}

void GetTheProcessInTransactionsMenu(enTransactionsMenu Choice) {
	switch (Choice) {
	case enTransactionsMenu::Deposit:
		system("cls");
		ShowDepositScreen();
		GoBackToTransactionsMenu();
		break;

	case enTransactionsMenu::Withdraw:
		system("cls");
		ShowWithdrawScreen();
		GoBackToTransactionsMenu();
		break;

	case enTransactionsMenu::TotalBalances:
		system("cls");
		ShowTotalBalancesScreen();
		GoBackToTransactionsMenu();
		break;

	case enTransactionsMenu::MainMenu:
		system("cls");
		PrintMainMenu();
		break;
	}
}

void ShowTransactionsMenu() {
	if (!CheckPermissions(enMainMenuPermission::PTransactions))
		PrintDeniedMessage();
	else {
		system("cls");
		cout << "===================================================\n";
		cout << "\t\tTransactions Menu Screen\n";
		cout << "===================================================\n";
		cout << "\t[1] Deposit\n";
		cout << "\t[2] Withdraw\n";
		cout << "\t[3] Total Balances\n";
		cout << "\t[4] Main Menu\n";
		cout << "===================================================\n";
		GetTheProcessInTransactionsMenu((enTransactionsMenu)ReadTransactionsMenuChoice());
	}
}

void GetTheProcessInMainMenu(enMainMenu Choice) {
	if (Choice == enMainMenu::ShowClients) {
		system("cls");
		ShowAllClientScreen();
		GoBackToMainMenu();
	}
	else if (Choice == enMainMenu::AddClient) {
		system("cls");
		ShowAddClientScreen();
		GoBackToMainMenu();
	}
	else if (Choice == enMainMenu::DeleteClient) {
		system("cls");
		ShowDeleteClientScreen();
		GoBackToMainMenu();
	}
	else if (Choice == enMainMenu::UpdateClient) {
		system("cls");
		ShowUpdateClientScreen();
		GoBackToMainMenu();
	}
	else if (Choice == enMainMenu::FindClient) {
		system("cls");
		ShowFindClientScreen();
		GoBackToMainMenu();
	}
	else if (Choice == enMainMenu::Transactions) {
		system("cls");
		ShowTransactionsMenu();
	}
	else if (Choice == enMainMenu::ManageUsers) {
		system("cls");
		ShowManageUsersMenu();
	}
	else if (Choice == enMainMenu::Logout) {
		system("cls");
		Login();
	}
}

void GetTheProcessInManageUsersMenu(enManageUsersMenu Choice) {
	if (Choice == enManageUsersMenu::ShowUsers) {
		system("cls");
		ShowAllUsersScreen();
		GoBackToManageUsersMenu();
	}
	else if (Choice == enManageUsersMenu::AddUser) {
		system("cls");
		ShowAddUsersScreen();
		GoBackToManageUsersMenu();
	}
	else if (Choice == enManageUsersMenu::DeleteUser) {
		system("cls");
		ShowDeleteUserScreen();
		GoBackToManageUsersMenu();
	}
	else if (Choice == enManageUsersMenu::UpdateUser) {
		system("cls");
		ShowUpdateUserScreen();
		GoBackToManageUsersMenu();
	}
	else if (Choice == enManageUsersMenu::FindUser) {
		system("cls");
		ShowFindUserScreen();
		GoBackToManageUsersMenu();
	}
	else if (Choice == enManageUsersMenu::MainMenuForUser) {
		system("cls");
		PrintMainMenu();
	}
}

void PrintMainMenu() {
	system("cls");
	cout << "===================================================\n";
	cout << "\t\tMain Menu Screen\n";
	cout << "===================================================\n";
	cout << "\t[1] Show Clients List\n";
	cout << "\t[2] Add New Client\n";
	cout << "\t[3] Delete Client\n";
	cout << "\t[4] Update Client Info\n";
	cout << "\t[5] Find Client\n";
	cout << "\t[6] Transactions\n";
	cout << "\t[7] Manage Users\n";
	cout << "\t[8] Logout\n";
	cout << "===================================================\n";
	GetTheProcessInMainMenu((enMainMenu)ReadMainMenuChoice());
}

void ShowManageUsersMenu() {
	if (!CheckPermissions(enMainMenuPermission::PManageUsers))
		PrintDeniedMessage();
	else {
		system("cls");
		cout << "===================================================\n";
		cout << "\t\tManage Users Menu Screen\n";
		cout << "===================================================\n";
		cout << "\t[1] List Users\n";
		cout << "\t[2] Add New User\n";
		cout << "\t[3] Delete User\n";
		cout << "\t[4] Update User\n";
		cout << "\t[5] Find User\n";
		cout << "\t[6] Main Menu\n";
		cout << "===================================================\n";
		GetTheProcessInManageUsersMenu((enManageUsersMenu)ReadManageUsersMenuChoice());
	}
}

bool IsValidUser(string FileName, string Username, string Password) {
	fstream UsersFile;
	string Line;
	strUser UserData;
	UsersFile.open(FileName, ios::in);
	if (UsersFile.is_open()) {
		while (getline(UsersFile, Line)) {
			UserData = ConvertLineToRecordUD(Line);
			if (UserData.Username == Username && UserData.Password == Password) {
				UsersFile.close();
				return 1;
			}
		}
		UsersFile.close();
	}
	return 0;
}

strUser GetCurrentUserData(string Username, string Password) {
	vector<strUser> vUserData = LoadUserDataFromFile(UsersFileName);
	if (IsValidUser(UsersFileName, Username, Password)) {
		for (strUser U : vUserData) {
			CurrentUserData = U;
		}
	}
	return CurrentUserData;
}

void ReadLoginData() {
	strUser UserData;
	cout << "Inter Username : ";
	getline(cin >> ws, UserData.Username);
	cout << "Inter Password : ";
	getline(cin >> ws, UserData.Password);

	while (!IsValidUser(UsersFileName, UserData.Username, UserData.Password)) {
		cout << "Invalid Username/Password, Try Again\n";
		cout << "Inter Username : ";
		getline(cin >> ws, UserData.Username);
		cout << "Inter Password : ";
		getline(cin >> ws, UserData.Password);
	}
	CurrentUserData = GetCurrentUserData(UserData.Username, UserData.Password);
}

void Login() {
	cout << "-----------------------------------------\n";
	cout << "\tLogin screen\n";
	cout << "_________________________________________\n";
	ReadLoginData();
	PrintMainMenu();
}

int main() {
	Login();
}