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

#include <android/hardware/gnss/1.0/IGnssNiCallback.h>

namespace android {
namespace hardware {
namespace gnss {
namespace V1_0 {

// Older hidl-gen kept these formatters as dynamic exports, whereas the current
// generated header defines them inline. Preserve the old ABI names for
// vendor.qti.gnss@1.0_vendor.so without changing the generated interface.
std::string legacyGnssNiNotifyFlagsToString(uint32_t value)
    __asm__("_ZN7android8hardware4gnss4V1_08toStringINS2_15IGnssNiCallback17GnssNiNotifyFlagsEEENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEj");

std::string legacyGnssNiNotifyFlagsToString(uint32_t value) {
    return toString(static_cast<IGnssNiCallback::GnssNiNotifyFlags>(value));
}

std::string legacyGnssNiEncodingTypeToString(
    IGnssNiCallback::GnssNiEncodingType value)
    __asm__("_ZN7android8hardware4gnss4V1_08toStringENS2_15IGnssNiCallback18GnssNiEncodingTypeE");

std::string legacyGnssNiEncodingTypeToString(
    IGnssNiCallback::GnssNiEncodingType value) {
    return toString(value);
}

std::string legacyGnssNiUserResponseTypeToString(
    IGnssNiCallback::GnssUserResponseType value)
    __asm__("_ZN7android8hardware4gnss4V1_08toStringENS2_15IGnssNiCallback20GnssUserResponseTypeE");

std::string legacyGnssNiUserResponseTypeToString(
    IGnssNiCallback::GnssUserResponseType value) {
    return toString(value);
}

}  // namespace V1_0
}  // namespace gnss
}  // namespace hardware
}  // namespace android
