#include <string>
#include <vector>

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void gcd_triple() {
    int a = 24, b = 36, c = 60;
    int g = a;
    for (int d = g; d >= 1; --d) {
        if (a % d == 0 && b % d == 0 && c % d == 0) { g = d; break; }
    }
    (void)g;
}

void generate_cake_numbers() {
    long long cake = 1;
    std::string seq;
    for (int n = 1; n <= 20; ++n) {
        cake = (1LL * n * n * n + 5 * n + 6) / 6;
        seq += std::to_string(cake) + ",";
    }
    (void)seq;
}

void count_quadratic_residues() {
    int p = 29;
    std::vector<char> seen(static_cast<std::size_t>(p), 0);
    for (int x = 1; x < p; ++x) seen[static_cast<std::size_t>(x * x % p)] = 1;
    int residues = 0;
    for (char flag : seen) residues += flag;
    (void)residues;
}

void shortest_palindrome_prefix() {
    std::string s = "aacecaaa";
    std::string rev(s.rbegin(), s.rend());
    std::string combined = s + "#" + rev;
    std::vector<int> pi(combined.size(), 0);
    for (std::size_t i = 1; i < combined.size(); ++i) {
        int j = pi[i - 1];
        while (j > 0 && combined[i] != combined[static_cast<std::size_t>(j)]) j = pi[static_cast<std::size_t>(j - 1)];
        if (combined[i] == combined[static_cast<std::size_t>(j)]) ++j;
        pi[i] = j;
    }
    std::size_t pal_prefix = combined.empty() ? 0 : static_cast<std::size_t>(pi.back());
    std::string shortest = rev.substr(0, s.size() - pal_prefix) + s;
    (void)shortest;
}

void find_min_subarray_sum() {
    std::vector<int> nums = {3, -4, 2, -3, -1, 7, -5};
    int ending_here = nums[0], minimum = nums[0];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        ending_here = nums[i] < ending_here + nums[i] ? nums[i] : ending_here + nums[i];
        if (ending_here < minimum) minimum = ending_here;
    }
    (void)minimum;
}

void add_binary_strings() {
    std::string a = "1010", b = "1011";
    std::string result;
    int carry = 0;
    std::size_t i = a.size(), j = b.size();
    while (i > 0 || j > 0 || carry) {
        int sum = carry;
        if (i > 0) sum += a[--i] - '0';
        if (j > 0) sum += b[--j] - '0';
        result.insert(result.begin(), static_cast<char>('0' + sum % 2));
        carry = sum / 2;
    }
    (void)result;
}

extern "C" int amber_maple();
extern "C" void placid_willow();
extern "C" void prime_maple();
extern "C" void misty_prism();

int main() {
    char_frequency();
    triangular_number();
    vector_reverse();
    gcd_triple();
    generate_cake_numbers();
    count_quadratic_residues();
    shortest_palindrome_prefix();
    find_min_subarray_sum();
    add_binary_strings();
    placid_willow();
    prime_maple();
    misty_prism();
    return amber_maple();
}
