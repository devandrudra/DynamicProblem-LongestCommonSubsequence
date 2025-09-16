#include<iostream>
#include<vector>
using namespace std;


int LCSR(string &s1, string &s2, int m, int n) {
    if(m == 0 || n == 0) {
        return 0;
    }

    else if(s1[m-1] == s2[n-1]) {
        return 1 + LCSR(s1, s2, m-1, n-1);
    }

    else {
        return max(LCSR(s1, s2, m-1, n), LCSR(s1, s2, m, n-1));
    }
}

int LCS(string &s1, string &s2) {
    return LCSR(s1, s2, s1.size(), s2.size());
}



int main() {
    string s1 = "AGGTABARGJYFEWUHFEWHWEFHLFWEHFWEHGAUYGIGHIGEUHUOYEGHYUGHGFWE";
    string s2 = "GXTXAYBGELIUHFWAOIUHSFUHSDFYUGDFUDSGUGFUHGSDOUGYDFWIUHWFIOUH";
    cout << LCS(s1, s2);
    return 0;
}