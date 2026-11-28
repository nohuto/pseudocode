/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C000C7E4
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C000C7C0 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1[84], 4, 9, 55, (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[87]);
}
