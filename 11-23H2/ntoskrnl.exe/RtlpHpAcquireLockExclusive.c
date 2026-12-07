/*
 * XREFs of RtlpHpAcquireLockExclusive
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFixedVsAllocate
 *     RtlpHpFixedVsFree
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireSpinLockExclusive
 */

KIRQL __fastcall RtlpHpAcquireLockExclusive(LONG *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( a2 )
  {
    return ExAcquireSpinLockExclusive(a1);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  return -1;
}
