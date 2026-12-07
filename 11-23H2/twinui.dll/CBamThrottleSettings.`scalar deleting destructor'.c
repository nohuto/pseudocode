/*
 * XREFs of ??_GCBamThrottleSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBamThrottleSettings@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CBamThrottleSettings@@UEAA@XZ
 */

CBamThrottleSettings *__fastcall CBamThrottleSettings::`scalar deleting destructor'(
        CBamThrottleSettings *this,
        char a2)
{
  CBamThrottleSettings::~CBamThrottleSettings(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
