/*
 * XREFs of ??_GCBamThrottleSettings@@UEAAPEAXI@Z @ 0x18007F528
 * Callers:
 *     ??_ECBamThrottleSettings@@WCI@EAAPEAXI@Z @ 0x1800DF450 (--_ECBamThrottleSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBamThrottleSettings@@UEAA@XZ @ 0x18007F568 (--1CBamThrottleSettings@@UEAA@XZ.c)
 */

CBamThrottleSettings *__fastcall CBamThrottleSettings::`scalar deleting destructor'(
        CBamThrottleSettings *this,
        char a2)
{
  CBamThrottleSettings::~CBamThrottleSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
