/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C000F750
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 672),
      4,
      9,
      34,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *(_QWORD *)a1);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2160), 1, 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        4,
        9,
        35,
        (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
        *(_QWORD *)a1);
    PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(a1 + 696));
  }
  else
  {
    HIDSM_AddEvent((char *)(a1 + 704), 2019);
  }
}
