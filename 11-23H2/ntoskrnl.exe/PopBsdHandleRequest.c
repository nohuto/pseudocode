/*
 * XREFs of PopBsdHandleRequest
 * Callers:
 *     NtInitiatePowerAction
 *     PdcPoLidReliabilityUpdateCallback
 *     PdcPoRecordButton
 *     PopBatteryApplyCompositeState
 *     PopClearConnectedStandbyMarker
 *     PopClearSleepMarker
 *     PopClearSystemShutdownMarker
 *     PopClearUserShutdownMarkerWorker
 *     PopEvaluatePowerButtonSuppressionState
 *     PopRecordAcDcState
 *     PopRecordDisplayState
 *     PopRecordLidStateWorker
 *     PopRecordPhysicalPowerButton
 *     PopRecordSleepCheckpoint
 *     PopRecordSleepCheckpointSource
 *     PopSetCleanShutdownMarker
 *     PopSetConnectedStandbyMarker
 *     PopSetSleepMarker
 *     PopSetUserShutdownMarkerWorker
 * Callees:
 *     PopBsdFlush
 *     PopQueueWorkItem
 *     PopUpdateBsdPowerTransitionReferenceTime
 */

char __fastcall PopBsdHandleRequest(int a1)
{
  if ( (a1 & 1) != 0 )
  {
    PopUpdateBsdPowerTransitionReferenceTime();
  }
  if ( (a1 & 8) != 0 )
  {
    return PopBsdFlush(a1);
  }
  PopBsdUpdateRequests |= a1;
  return PopQueueWorkItem((__int64)&PopBsdUpdateWorkItem, DelayedWorkQueue);
}
