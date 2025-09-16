#include<iostream>
#include<vector>
using namespace std;

int lcsrecursion(string &s1, string &s2, int m, int n, vector<vector<int>> &memo) {
    if(m == 0 || n == 0) return 0;

    else if(memo[m][n] != -1) return memo[m][n];

    else if(s1[m-1] == s2[n-1]) {
        memo[m][n] = 1 + lcsrecursion(s1, s2, m-1, n-1, memo);
        return memo[m][n];
    }
    else {
        memo[m][n] = max(lcsrecursion(s1, s2, m-1, n, memo), lcsrecursion(s1, s2, m, n-1, memo));
        return memo[m][n];
    }
}

int LCS(string &s1, string &s2) {
    int m = s1.size();
    int n = s2.size();
    vector<vector<int>> memo(m+1, vector<int>(n+1, -1));
    return lcsrecursion(s1, s2, s1.size(), s2.size(), memo);
}


int main() {
    // string s1 = "AGGTAB";
    // string s2 = "GXTXAYB";

    string s1 = "AGGTABARGJYFEWUHFEWHWEFHLFWEHFWEHGAUYGIGHIGEUHUOYEGHYUGHGFWEWFGYAFEIUGFFYUGFGFKUYGFYUGFYKUGUGFDSYGAUYDFGDAILSDHGIOUAGHUIGUYGFU7YGEOIGFUOTAIGEFROUYGEWOIHGFOUWYO";
    string s2 = "GXTXAYBGELIUHFWAOIUHSFUHSDFYUGDFUDSGUGFUHGSDOUGYDFWIUHWFIOUHSDGYUYFGYUGEROIHGFOIUYEAOIHGUOIYUOIAHFGOIYEROIHGUAGYERIUGYHIOAERUHGRYUAEHRAOUYRGO7YAEROIHUGOYGIOYDFUG";

    cout << LCS(s1, s2);
    return 0;

}