#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  string s;
  cin >> s;

  vl W{1, 3, 1, 3, 1, 3, 1, 3, 1, 3, 1, 3};

  ll x = 0;
  ll j = 0;
  for (auto i = 0; i < 12; ++i) {
    const auto& d = s[i];
    if (d != '*') {
      x += W[i] * (d - '0');
    } else {
      j = i;
    }
  }

  const auto& m = s.back() - '0';

  for (auto i = 0; i < 10; ++i) {
    if ((x + W[j] * i + m) % 10 == 0) {
      cout << i;
      return 0;
    }
  }

  return 0;
}
