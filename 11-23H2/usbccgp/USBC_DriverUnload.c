/*
 * XREFs of USBC_DriverUnload @ 0x1C002B400
 * Callers:
 *     <none>
 * Callees:
 *     wil_UninitializeFeatureStaging @ 0x1C0023008 (wil_UninitializeFeatureStaging.c)
 *     SleepstudyHelper_Uninitialize @ 0x1C00235B4 (SleepstudyHelper_Uninitialize.c)
 *     WppCleanupKm @ 0x1C002B478 (WppCleanupKm.c)
 *     USBC_WmiUnload @ 0x1C002DCC4 (USBC_WmiUnload.c)
 */

__int64 __fastcall USBC_DriverUnload(__int64 a1)
{
  if ( WPP_MAIN_CB.Dpc.DeferredContext )
  {
    ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredContext, 0);
    WPP_MAIN_CB.Dpc.DeferredContext = 0LL;
  }
  SleepstudyHelper_Uninitialize();
  USBC_WmiUnload();
  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  }
  wil_UninitializeFeatureStaging();
  return WppCleanupKm(a1);
}
