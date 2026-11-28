/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C0019BC8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001AA8C (WPP_RECORDER_SF_D_ea_1C001AA8C.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001AD4C (WPP_RECORDER_SF_Dd_ea_1C001AD4C.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // edx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_D(
      *((_QWORD *)Context + 109),
      4,
      5,
      25,
      (__int64)&WPP_86e95d76e4b03c42b9d598089044b214_Traceguids,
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
    LOBYTE(v3) = 2;
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 109), v3, 5, 26);
  }
  return result;
}
