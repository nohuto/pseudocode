/*
 * XREFs of PopOkayToQueueNextWorkItem
 * Callers:
 *     PopBsdFlushWorker
 *     PopBsdUpdateWorker
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 *     PopClearUserShutdownMarkerWorker
 *     PopDripsWatchdogScheduleNextTimer
 *     PopExternalMonitorUpdatedWorker
 *     PopNetRefreshTimerWorkerCallback
 *     PopPowerRequestExecutionRequiredTimeoutWorker
 *     PopPreSleepNotifyWorker
 *     PopRecordLidStateWorker
 *     PopSetUserShutdownMarkerWorker
 *     PopThermalStateTransitionWorker
 *     PpmPerfTelemetryWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall PopOkayToQueueNextWorkItem(__int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
}
