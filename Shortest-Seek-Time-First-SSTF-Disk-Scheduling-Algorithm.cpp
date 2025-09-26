#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;


int sstf(const vector<int>& requests, int start) {
    int totalSeekCount = 0;
    int currentPosition = start;
    vector<int> remainingRequests = requests;

    while (!remainingRequests.empty()) {
      
        int minSeek = INT_MAX;
        int closestRequest = -1;
        int closestIndex = -1;

        for (int i = 0; i < remainingRequests.size(); ++i) {
            int seek = abs(remainingRequests[i] - currentPosition);
            if (seek < minSeek) {
                minSeek = seek;
                closestRequest = remainingRequests[i];
                closestIndex = i;
            }
        }

        totalSeekCount += minSeek;
        currentPosition = closestRequest;
        remainingRequests.erase(remainingRequests.begin() + closestIndex);
    }

    return totalSeekCount;
}

int main() {
    vector<int> requests = {98, 183, 37, 122, 14, 124, 65, 67};
    int start = 53; 

    int totalSeekCount = sstf(requests, start);
    cout << "SSTF Total Seek Count: " << totalSeekCount << endl;

    return 0;
}
