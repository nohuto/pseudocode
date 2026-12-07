/*
 * XREFs of ??_EMiracastDeviceChallenge@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastDeviceChallenge@@UEAA@XZ
 */

_RTL_CRITICAL_SECTION *__fastcall MiracastDeviceChallenge::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  MiracastDeviceChallenge::~MiracastDeviceChallenge(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
