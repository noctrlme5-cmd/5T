#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <errno.h>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <thread>
#include <chrono>
#include <atomic>
#include <mutex>
#include <condition_variable>
#include <sys/wait.h>
#include <signal.h>

class ProcessManager {
public:
    ProcessManager(const std::string& command, int restartDelay)
        : command_(command), restartDelay_(restartDelay), stopFlag_(false) {}
}
int main() {
    ProcessManager pm("/path/to/your/command", 5);
    pm.start();
    // Let it run for some time
    std::this_thread::sleep_for(std::chrono::seconds(30));
    pm.stop();
    return 0;
}