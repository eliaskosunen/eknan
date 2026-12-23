// Copyright 2026 Elias Kosunen
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#include <eknan/eknan.hpp>

int main()
{
    double value;
    if (!eknan::make_snan(value, 0x1234)) {
        return 1;
    }
    if (!eknan::is_signaling(value) || eknan::get_payload(value) != 0x1234) {
        return 1;
    }
    return 0;
}
