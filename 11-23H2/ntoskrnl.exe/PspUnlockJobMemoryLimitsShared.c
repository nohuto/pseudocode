/*
 * XREFs of PspUnlockJobMemoryLimitsShared
 * Callers:
 *     NtQueryInformationJobObject
 *     NtSetInformationJobObject
 *     PspApplyJobLimitsToProcess
 *     PspEnforceLimitsJobPostCallback
 *     PsReportProcessMemoryLimitViolation
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall PspUnlockJobMemoryLimitsShared(PEJOB a1, struct _KTHREAD *a2)
{
  _EX_PUSH_LOCK *p_MemoryLimitsLock; // rdi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v4; // rax

  p_MemoryLimitsLock = &a1->MemoryLimitsLock;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&a1->MemoryLimitsLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&a1->MemoryLimitsLock);
  }
  LODWORD(v4) = KeAbPostRelease((ULONG_PTR)p_MemoryLimitsLock);
  if ( a2 )
  {
    if ( a2->SpecialApcDisable++ == -1 )
    {
      v4 = &a2->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v4->ApcState.ApcListHead[0].Flink != v4 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  return (int)v4;
}
