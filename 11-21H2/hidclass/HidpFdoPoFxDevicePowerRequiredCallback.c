/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C000F820
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerRequiredCallback(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 672),
      4,
      9,
      33,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *(_QWORD *)a1);
  HIDSM_AddEvent((char *)(a1 + 704), 2023);
}
