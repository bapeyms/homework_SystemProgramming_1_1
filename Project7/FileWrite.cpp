#include "FileWrite.h"

void FileWrite::AppendLine(int threadNum, int iterationNum)
{
	for (int i = 1; i <= iterationNum; i++)
	{
		string line = "Thread #" + to_string(threadNum) + " iteration " + to_string(i);
		lock_guard<mutex> lock(flag);

		ofstream file(filename, ios::app);
		if (!file)
		{
			cout << "ERROR!" << endl;
			return;
		}
		file << line << endl;
	}
}

void FileWrite::Read()
{
	ifstream readFile(filename);
	string line;
	while (getline(readFile, line))
	{
		cout << line << endl << endl;
	}
}
