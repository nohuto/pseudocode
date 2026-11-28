/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C0018F84
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C840 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001A128 (WPP_RECORDER_SF_Dd_ea_1C001A128.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_d(
      *((_QWORD *)Context + 109),
      4u,
      5u,
      0x19u,
      (__int64)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
      *((_DWORD *)Context + 73));
  }
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 33),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 109), 2, 5, 26);
  }
  return result;
}
