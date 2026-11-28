/*
 * XREFs of ??_EMiracastDeviceChallenge@@UEAAPEAXI@Z @ 0x180386710
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastDeviceChallenge@@UEAA@XZ @ 0x18038662C (--1MiracastDeviceChallenge@@UEAA@XZ.c)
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
