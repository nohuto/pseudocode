/*
 * XREFs of UserNotifyUniversalScaleFactorChanged
 * Callers:
 *     DrvDisplayConfigSetScaleFactorOverride
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GreIncrementDisplaySettingsUniqueness
 *     xxxResetDisplayDevice
 */

__int64 __fastcall UserNotifyUniversalScaleFactorChanged(__int64 a1)
{
  const SID *ExplicitScope; // rax
  __int64 v2; // rcx

  ExplicitScope = (const SID *)SGDGetUserSessionState(a1);
  ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, ExplicitScope, 0, 0);
  GreIncrementDisplaySettingsUniqueness(v2);
  if ( qword_1C028DEE0 )
  {
    qword_1C028DEE0(-1LL, 26LL, 159LL);
  }
  return xxxResetDisplayDevice((__int64)grpdeskRitInput, 0, 0, 0LL);
}
