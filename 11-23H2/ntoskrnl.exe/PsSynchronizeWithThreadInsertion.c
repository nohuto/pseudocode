/*
 * XREFs of PsSynchronizeWithThreadInsertion
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     NtGetNextThread
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PsSynchronizeWithThreadInsertion(__int64 a1, struct _KTHREAD *a2)
{
  volatile signed __int64 *v3; // rcx
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  --a2->KernelApcDisable;
  v3 = (volatile signed __int64 *)(a1 + 1360);
  _InterlockedOr(v5, 0);
  if ( (*v3 & 1) != 0 )
  {
    ExfAcquireReleasePushLockExclusive(v3);
  }
  return KeLeaveCriticalRegionThread((__int64)a2);
}
