/*
 * XREFs of PsReportProcessMemoryLimitViolation
 * Callers:
 *     MiChargeProcessCommitment
 * Callees:
 *     PspLockJobMemoryLimitsShared
 *     PspSendJobNotification
 *     PspUnlockJobMemoryLimitsShared
 */

int PsReportProcessMemoryLimitViolation()
{
  struct _KTHREAD *CurrentThread; // rsi
  _KPROCESS *Process; // rdi
  unsigned __int64 v2; // rax
  _EJOB *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v2 = Process[1].Affinity.StaticBitmap[16];
  v3 = *(_EJOB **)(v2 + 1008);
  if ( v3 && (v3->LimitFlags & 0x100) != 0 )
  {
    PspLockJobMemoryLimitsShared(*(PEJOB *)(v2 + 1008), CurrentThread);
    if ( v3->CompletionPort && (v3->CompletionFilter & 0x200) != 0 && (Process[1].DirectoryTableBase & 0x24) == 4 )
    {
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0x20u);
      PspSendJobNotification(v3, 9LL, (__int64)Process[1].Header.WaitListHead.Flink, 1);
    }
    LODWORD(v2) = PspUnlockJobMemoryLimitsShared(v3, CurrentThread);
  }
  return v2;
}
