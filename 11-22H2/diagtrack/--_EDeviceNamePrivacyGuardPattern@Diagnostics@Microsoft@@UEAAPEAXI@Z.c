/*
 * XREFs of ??_EDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B6F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B6F4C (--1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *__fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::`vector deleting destructor'(
        Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *this,
        char a2)
{
  Microsoft::Diagnostics::UserNamePrivacyGuardPattern::~UserNamePrivacyGuardPattern(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
