/*
 * XREFs of PspLockJobShared
 * Callers:
 *     NtQueryInformationJobObject
 *     PsInsertPermanentSiloContextEx
 *     PspCallJobHierarchyCallbacks
 *     PspCompleteServerSiloShutdownDeferred
 *     PspEnforceLimitsJobPostCallback
 *     PspGetNextChildJob
 *     PspQueryJobHierarchyInterferenceCount
 *     PspQueryJobHierarchyProcessIdList
 * Callees:
 *     ExAcquireResourceSharedLite
 */

BOOLEAN __fastcall PspLockJobShared(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  return ExAcquireResourceSharedLite((PERESOURCE)(a1 + 56), 1u);
}
