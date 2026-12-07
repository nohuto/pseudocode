/*
 * XREFs of ObGetCurrentIrql
 * Callers:
 *     CmFcManagerNotifyFeatureUsage
 *     CmFcManagerRecordFeatureUsage
 *     CmFcpManagerArmFeatureUsageProviderFlushNotification
 *     EtwInitialize
 *     EtwpDisableCompression
 *     EtwpEventWriteFull
 *     EtwpGetStackCaptureSettings
 *     EtwpOpenLogger
 *     EtwpPrepareDirtyBuffer
 *     EtwpReenableCompression
 *     EtwpRequestFlushTimer
 *     EtwpSendTraceEvent
 *     EtwpStopLoggerInstance
 *     EtwpSwitchBuffer
 *     EtwpSynchronizeWithLogger
 *     EtwSendTraceBuffer
 *     EtwTelemetryCoverageReport
 *     KdPowerTransitionEx
 *     KeResumeClockTimerSafe
 *     KeSuspendClockTimerSafe
 *     KeTryToInsertQueueApc
 *     KiDispatchException
 *     KiGetRecoveryInformation
 *     MmCanThreadFault
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 *     RtlRegisterFeatureConfigurationChangeNotification
 *     sub_1403E8970
 *     WheaIsCriticalState
 * Callees:
 *     KeAreInterruptsEnabled
 */

unsigned __int8 ObGetCurrentIrql()
{
  if ( KeAreInterruptsEnabled() )
  {
    return KeGetCurrentIrql();
  }
  else
  {
    return 15;
  }
}
