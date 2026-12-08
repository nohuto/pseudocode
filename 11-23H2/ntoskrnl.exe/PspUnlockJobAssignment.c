/*
 * XREFs of PspUnlockJobAssignment
 * Callers:
 *     PspAssignProcessToJob
 *     PspGetJobLockHierarchyForDeletion
 *     PspLockJobChain
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

int __fastcall PspUnlockJobAssignment(struct _KTHREAD *a1)
{
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v2; // rax

  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspJobAssignmentLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&PspJobAssignmentLock);
  }
  LODWORD(v2) = KeAbPostRelease((ULONG_PTR)&PspJobAssignmentLock);
  if ( a1 )
  {
    if ( a1->SpecialApcDisable++ == -1 )
    {
      v2 = &a1->152;
      if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v2->ApcState.ApcListHead[0].Flink != v2 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  return (int)v2;
}
