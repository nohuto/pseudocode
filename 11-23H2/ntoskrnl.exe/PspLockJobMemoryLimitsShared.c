/*
 * XREFs of PspLockJobMemoryLimitsShared
 * Callers:
 *     NtQueryInformationJobObject
 *     PspApplyJobLimitsToProcess
 *     PspEnforceLimitsJobPostCallback
 *     PsReportProcessMemoryLimitViolation
 * Callees:
 *     ExAcquirePushLockSharedEx
 */

void __fastcall PspLockJobMemoryLimitsShared(PEJOB a1, struct _KTHREAD *a2)
{
  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)&a1->MemoryLimitsLock, 0);
}
