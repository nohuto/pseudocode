/*
 * XREFs of RtlpHpAcquireLockShared
 * Callers:
 *     RtlpHpLargeLockAcquireShared
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDecommitPages
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExAcquireSpinLockShared
 */

KIRQL __fastcall RtlpHpAcquireLockShared(LONG *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( a2 )
  {
    return ExAcquireSpinLockShared(a1);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)a1, 0);
  return -1;
}
