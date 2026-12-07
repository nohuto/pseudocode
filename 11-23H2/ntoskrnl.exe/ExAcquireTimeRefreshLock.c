/*
 * XREFs of ExAcquireTimeRefreshLock
 * Callers:
 *     ExCleanTimerResolutionRequest
 *     ExpQuerySystemInformation
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpSetTimeZoneInformation
 *     ExpTimeRefreshWork
 *     ExpTimeZoneInitSiloState
 *     ExTraceTimerResolution
 *     KdpTimeSlipWork
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtSetTimerResolution
 *     Phase1InitializationDiscard
 *     PoBroadcastSystemState
 *     PopPolicyTimeChange
 *     PopTransitionSystemPowerStateEx
 *     PspSetProcessTimerResolutionPolicy
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     KeLeaveCriticalRegion
 */

char __fastcall ExAcquireTimeRefreshLock(BOOLEAN a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( ExAcquireResourceExclusiveLite(&ExpTimeRefreshLock, a1) )
  {
    return 1;
  }
  KeLeaveCriticalRegion();
  return 0;
}
