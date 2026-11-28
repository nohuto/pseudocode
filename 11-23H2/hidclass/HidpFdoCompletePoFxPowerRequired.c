/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C0007254
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C0007230 (HIDSM_AckingPowerRequired.c)
 *     HIDSM_AckingPowerRequiredOnD0CompletedAfterS0Idle @ 0x1C0021620 (HIDSM_AckingPowerRequiredOnD0CompletedAfterS0Idle.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(a1[84], 4, 9, 56, (__int64)&WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[87]);
}
