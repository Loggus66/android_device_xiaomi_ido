/*
 * Copyright (C) 2026 The LineageOS Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <android/frameworks/sensorservice/1.0/types.h>

namespace android {
namespace frameworks {
namespace sensorservice {
namespace V1_0 {

// Older hidl-gen exported this formatter, whereas the current generated header
// defines it inline. Preserve the legacy symbol imported by slim_daemon.
std::string legacySensorResultToString(Result value)
    __asm__("_ZN7android10frameworks13sensorservice4V1_08toStringENS2_6ResultE");

std::string legacySensorResultToString(Result value) {
    return toString(value);
}

}  // namespace V1_0
}  // namespace sensorservice
}  // namespace frameworks
}  // namespace android
