/*
 * XREFs of PopQueueWorkItem
 * Callers:
 *     PdcPoNetworkResiliency
 *     PoEnableCriticalShutdown
 *     PopApplyLegacyPowerRequestFlags
 *     PopBsdHandleRequest
 *     PopCheckAndHandleThermalConditions
 *     PopCheckForIdleness
 *     PopCheckPowerSourceAfterRtcWakeTimerCallback
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDripsWatchdogTimerCallback
 *     PopIssueActionRequest
 *     PopKsrCallback
 *     PopLidSwitchChangeCallback
 *     PopNetClearConnectivityConstraint
 *     PopNetEvaluationTimerCallback
 *     PopNetRefreshTimerCallback
 *     PopNetSetConnectivityConstraint
 *     PopPowerButtonTimerCallback
 *     PopPowerRequestDebounceTimerCallback
 *     PopPowerRequestExecutionRequiredTimeoutCallback
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopThermalSxExit
 *     PopThermalTelemetryCallback
 *     PopUpdateExternalDisplayState
 *     PopUpdatePowerButtonHoldState
 *     PpmPerfTelemetryCallback
 * Callees:
 *     ExQueueWorkItem
 */

char __fastcall PopQueueWorkItem(__int64 a1, WORK_QUEUE_TYPE a2)
{
  char v2; // r8

  v2 = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 32)) == 1 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)a1, a2);
    return 1;
  }
  return v2;
}
