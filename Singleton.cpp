#include <iostream>
#include <string>
#include <vector>
using namespace std;

class LoggerSingleton {
private:
    static LoggerSingleton* instance;
    int logCount;
    vector<string> logs;

    // Приватний конструктор
    LoggerSingleton() : logCount(0) {}

public:

    static LoggerSingleton* GetInstance() {
        if (!instance) {
            instance = new LoggerSingleton();
        }
        return instance;
    }

    void Log(const string& message) {
        cout << logCount << ": " << message << endl;
        logs.push_back(to_string(logCount) + ": " + message);
        logCount++;
    }

    void ShowHistory() {
        cout << "\n--- Log History ---" << endl;
        for (const auto& entry : logs) {
            cout << entry << endl;
        }
        cout << "-------------------" << endl;
    }

    void ShowLogCount() {
        cout << "\nTotal logs: " << logCount << endl;
    }
};

// Ініціалізація статичного поля
LoggerSingleton* LoggerSingleton::instance = nullptr;

// Демонстрація використання
int main() {
    LoggerSingleton* logger = LoggerSingleton::GetInstance();

    logger->Log("Program started.");
    logger->Log("Doing some work...");
    logger->Log("Work finished.");
    logger->Log("Program ended.");

    logger->ShowHistory();

    logger->ShowLogCount();

    return 0;
}
