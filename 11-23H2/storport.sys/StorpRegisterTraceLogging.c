/*
 * XREFs of StorpRegisterTraceLogging
 * Callers:
 *     RaInitializeDriver
 * Callees:
 *     StorpInitializePerfTelemetry
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

char StorpRegisterTraceLogging()
{
  int v0; // eax

  if ( g_StorpTraceLoggingPerformanceEnabled )
  {
    StorpInitializePerfTelemetry();
  }
  if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C00930C8) >= 0 )
  {
    TelemetryProviderInitialized = 1;
  }
  if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C0093000) >= 0 )
  {
    OnDemandDataProviderInitialized = 1;
  }
  v0 = TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C0093038);
  if ( v0 >= 0 )
  {
    NotificationProviderInitialized = 1;
  }
  if ( TelemetryProviderInitialized )
  {
    KeInitializeTimer(&g_StorpTraceLoggingDailyTimer);
    KeInitializeDpc(
      &g_StorpTraceLoggingDailyTimerDpc,
      (PKDEFERRED_ROUTINE)StorpTraceLoggingTelemetryTimerDpcRoutine,
      0LL);
    KeSetCoalescableTimer(
      &g_StorpTraceLoggingDailyTimer,
      (LARGE_INTEGER)-6000000000LL,
      0,
      0xEA60u,
      &g_StorpTraceLoggingDailyTimerDpc);
    KeInitializeTimer(&g_StorpTraceLoggingHierarchicalResetTimer);
    KeInitializeDpc(
      &g_StorpTraceLoggingHierarchicalResetTimerDpc,
      (PKDEFERRED_ROUTINE)StorpTraceLoggingTelemetryTimerDpcRoutine,
      0LL);
    KeSetCoalescableTimer(
      &g_StorpTraceLoggingHierarchicalResetTimer,
      (LARGE_INTEGER)-138000000000LL,
      0,
      0x493E0u,
      &g_StorpTraceLoggingHierarchicalResetTimerDpc);
    if ( g_StorpTraceLoggingPerformanceEnabled || g_StorpTraceLoggingErrorDataEnabled )
    {
      KeInitializeTimer(&g_StorpTraceLoggingPerformanceTimer);
      KeInitializeDpc(
        &g_StorpTraceLoggingPerformanceTimerDpc,
        (PKDEFERRED_ROUTINE)StorpTraceLoggingTelemetryTimerDpcRoutine,
        0LL);
      KeSetCoalescableTimer(
        &g_StorpTraceLoggingPerformanceTimer,
        (LARGE_INTEGER)-6000000000LL,
        0,
        0xEA60u,
        &g_StorpTraceLoggingPerformanceTimerDpc);
    }
    if ( g_StorpTraceLoggingDeviceHealthEnabled )
    {
      KeInitializeTimer(&g_StorpTraceLoggingDeviceHealthTimer);
      KeInitializeDpc(
        &g_StorpTraceLoggingDeviceHealthTimerDpc,
        (PKDEFERRED_ROUTINE)StorpTraceLoggingTelemetryTimerDpcRoutine,
        0LL);
      KeSetCoalescableTimer(
        &g_StorpTraceLoggingDeviceHealthTimer,
        (LARGE_INTEGER)-6000000000LL,
        0,
        0xEA60u,
        &g_StorpTraceLoggingDeviceHealthTimerDpc);
    }
    KeInitializeTimer(&g_StorpTraceLoggingDeviceLogPagesTimer);
    KeInitializeDpc(
      &g_StorpTraceLoggingDeviceLogPagesTimerDpc,
      (PKDEFERRED_ROUTINE)StorpTraceLoggingTelemetryTimerDpcRoutine,
      0LL);
    LOBYTE(v0) = KeSetCoalescableTimer(
                   &g_StorpTraceLoggingDeviceLogPagesTimer,
                   (LARGE_INTEGER)-6000000000LL,
                   0,
                   0xEA60u,
                   &g_StorpTraceLoggingDeviceLogPagesTimerDpc);
  }
  return v0;
}
