// Copyright (c) 2026 WebCpp.org
//
// Distributed under the Boost Software License, Version 1.0. (See
// accompanying file LICENSE_1_0.txt or copy at
// https://www.boost.org/LICENSE_1_0.txt)

// The installed headers reject the previous language mode even with a current Boost.

// expected-error@webcpp/config.hpp:* {{webcpp requires C++23 or newer}}
#include <webcpp/config.hpp>
