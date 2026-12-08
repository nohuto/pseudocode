/*
 * XREFs of PspLockJobAssignment
 * Callers:
 *     PspAssignProcessToJob
 *     PspGetJobLockHierarchyForDeletion
 *     PspLockJobChain
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall PspLockJobAssignment(struct _KTHREAD *a1)
{
  if ( a1 )
  {
    --a1->SpecialApcDisable;
  }
  ExAcquirePushLockExclusiveEx(&PspJobAssignmentLock, 0);
}
