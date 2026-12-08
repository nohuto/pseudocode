/*
 * XREFs of KxWaitForLockChainValid
 * Callers:
 *     CcCanIWrite
 *     CcCanIWriteStreamEx
 *     CcCopyWriteWontFlush
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 *     ExAcquireFastResourceShared
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpApplyPriorityBoost
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     ExpSetResourceOwnerPointerEx
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     IopCheckDeviceAndDriver
 *     IopCheckVpbMounted
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopfCompleteRequest
 *     IopIncrementDeviceObjectRefCount
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxReleaseQueuedSpinLock
 *     MiAddWorkingSetEntries
 *     MiProcessWorkingSets
 *     MiUnlockPageTableInternal
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     PoQueryWatchdogTime
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KxWaitForLockChainValid(_KLOCK_QUEUE_HANDLE *a1)
{
  int v2; // ebx
  __int64 result; // rax

  v2 = 0;
  do
  {
    if ( (++v2 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait();
    }
    else
    {
      _mm_pause();
    }
    result = (__int64)a1->LockQueue.Next;
  }
  while ( !a1->LockQueue.Next );
  return result;
}
