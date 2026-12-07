/*
 * XREFs of PopDiagTraceEventNoPayload
 * Callers:
 *     PoBroadcastSystemState
 *     PopBuildDeviceNotifyList
 *     PopCoalescingNotify
 *     PopDiagTraceDevicesWakeEnd
 *     PopDiagTraceFlushSleepStudyLogger
 *     PopDiagTraceFlushSleepStudyLoggerEnd
 *     PopDiagTraceIoCoalescingOff
 *     PopDiagTracePrepareSleep
 *     PopDiagTracePrepareSleepEnd
 *     PopDiagTraceSuspendResumeNotification
 *     PopDiagTraceZeroHiberFile
 *     PopDiagTraceZeroHiberFileEnd
 *     PopDispatchSuperfetchNotification
 *     PopFlushVolumes
 *     PopGracefulShutdown
 *     PopNotifyCallbacksPreSleep
 *     PopPowerInformationInternal
 *     PopResumeApps
 *     PopResumeServices
 *     PopScanIdleList
 *     PopSetSystemAwayMode
 *     PopSuspendApps
 *     PopSuspendServices
 *     PopThermalStandbyNotify
 *     PopTransitionToSleep
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceEventNoPayload(PCEVENT_DESCRIPTOR EventDescriptor)
{
  REGHANDLE v2; // rdi

  if ( PopDiagHandleRegistered )
  {
    v2 = PopDiagHandle;
    if ( EtwEventEnabled(PopDiagHandle, EventDescriptor) )
    {
      EtwWrite(v2, EventDescriptor, 0LL, 0, 0LL);
    }
  }
}
