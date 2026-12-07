/*
 * XREFs of PspLockJobAssignment
 * Callers:
 *     PspAssignProcessToJob
 *     PspGetJobLockHierarchyForDeletion
 *     PspLockJobChain
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall PspLockJobAssignment(__int64 a1)
{
  if ( a1 )
  {
    --*(_WORD *)(a1 + 486);
  }
  ExAcquirePushLockExclusiveEx(&PspJobAssignmentLock, 0);
}
