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

void __fastcall PspLockJobMemoryLimitsShared(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 1248), 0);
}
