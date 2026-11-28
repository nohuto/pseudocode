/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000F7F0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerRequiredCallback(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 672),
      4,
      9,
      34,
      (__int64)&WPP_bf5a577156b7397c7ad6ea14446ed258_Traceguids,
      *(_QWORD *)a1);
  HIDSM_AddEvent((char *)(a1 + 704), 2023);
}
