/*
 * XREFs of DllUnload @ 0x1C0039860
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C000F960 (McGenEventUnregister_EtwUnregister.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C0014C58 (UninitializeTelemetryAssertsKM.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C00310D0 (TraceLoggingUnregister_EtwUnregister.c)
 *     SleepstudyHelper_Uninitialize @ 0x1C0034520 (SleepstudyHelper_Uninitialize.c)
 *     WppCleanupKm @ 0x1C00398E8 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange(&g_WppInitialized, 0) )
  {
    UninitializeTelemetryAssertsKM();
    TraceLoggingUnregister_EtwUnregister((__int64)&dword_1C002A058);
    McGenEventUnregister_EtwUnregister();
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = 0LL;
    }
    WppCleanupKm();
  }
  return 0LL;
}
