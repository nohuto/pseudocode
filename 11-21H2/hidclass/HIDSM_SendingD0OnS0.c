/*
 * XREFs of HIDSM_SendingD0OnS0 @ 0x1C0005D20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_SendingD0OnS0(__int64 a1)
{
  __int64 Context; // rbx

  Context = *(_QWORD *)(a1 + 960);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(Context + 672),
      4,
      9,
      52,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)Context);
  PoRequestPowerIrp(*(PDEVICE_OBJECT *)Context, 2u, (POWER_STATE)1, HidpFdoPowerUpPoCompletion, (PVOID)Context, 0LL);
  return 2013LL;
}
