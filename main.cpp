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

  ll A, B, C, D;
  cin >> A >> B >> C >> D;

  const auto& can_shuttle = (A + B <= D);
  const auto& can_walk = (C <= D);

  if (can_shuttle) {
    if (can_walk) {
      cout << "~.~";
    } else {
      cout << "Shuttle";
    }
  } else {
    if (can_walk) {
      cout << "Walk";
    } else {
      cout << "T.T";
    }
  }

  return 0;
}
