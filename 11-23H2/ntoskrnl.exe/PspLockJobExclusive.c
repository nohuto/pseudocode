/*
 * XREFs of PspLockJobExclusive
 * Callers:
 *     NtQueryInformationJobObject
 *     PspAssignProcessToJob
 *     PspCallJobHierarchyCallbacks
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspEnforceLimitsJobPostCallback
 *     PspEvaluateAndNotifyEmptyJob
 *     PspGetNextJobProcess
 *     PspJobClose
 *     PspJobDelete
 *     PspJobNotificationWorker
 *     PspLockRootJobFromProcess
 *     PspNotificationPacketCallback
 *     PspQuitNextJobProcess
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN __fastcall PspLockJobExclusive(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 56), 1u);
}
