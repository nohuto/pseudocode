/*
 * XREFs of ExReleaseTimeRefreshLock
 * Callers:
 *     ExCleanTimerResolutionRequest
 *     ExpTimeRefreshWork
 *     KdpTimeSlipWork
 *     Phase1InitializationDiscard
 *     PoBroadcastSystemState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void ExReleaseTimeRefreshLock()
{
  ExReleaseResourceLite(&ExpTimeRefreshLock);
  KeLeaveCriticalRegion();
}
