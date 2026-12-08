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

BOOLEAN __fastcall PspLockJobShared(_EJOB *a1, struct _KTHREAD *a2)
{
  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  return ExAcquireResourceSharedLite(&a1->JobLock, 1u);
}
