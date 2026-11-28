/*
 * XREFs of ??_EMiracastDeviceChallenge@@UEAAPEAXI@Z @ 0x18038B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastDeviceChallenge@@UEAA@XZ @ 0x18038B0F0 (--1MiracastDeviceChallenge@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall MiracastDeviceChallenge::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  MiracastDeviceChallenge::~MiracastDeviceChallenge(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
