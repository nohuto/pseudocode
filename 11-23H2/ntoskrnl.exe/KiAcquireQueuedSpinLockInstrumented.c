/*
 * XREFs of KiAcquireQueuedSpinLockInstrumented
 * Callers:
 *     CcCanIWrite
 *     CcCanIWriteStreamEx
 *     CcCopyWriteWontFlush
 *     CcFlushCachePreProcess
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUninitializeCacheMap
 *     CcUnpinFileDataEx
 *     ExAcquireFastResourceShared
 *     ExAcquireSharedWaitForExclusive
 *     ExDisownFastResource
 *     ExpAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpReleaseDisownedFastResourceShared
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExpSetResourceOwnerPointerEx
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExReleaseResourceForThreadLite
 *     ExReleaseResourceLite
 *     IoAcquireCancelSpinLock
 *     IoGetAttachedDeviceReference
 *     IopCheckDeviceAndDriver
 *     IopCheckVpbMounted
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopfCompleteRequest
 *     IopIncrementDeviceObjectRefCount
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KxAcquireQueuedSpinLock
 *     MiAddWorkingSetEntries
 *     MiLockPageTableInternal
 *     MiObtainSystemCacheView
 *     MiProcessWorkingSets
 *     MiReleaseSystemCacheView
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     PoQueryWatchdogTime
 * Callees:
 *     KxWaitForLockOwnerShipWithIrql
 *     PerfLogSpinLockAcquire
 */

char __fastcall KiAcquireQueuedSpinLockInstrumented(__int64 a1, volatile __int64 *a2)
{
  unsigned __int64 v2; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  int InterruptCount; // ebp
  int v5; // r14d
  int v6; // r9d
  char v8; // di
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&retaddr;
  CurrentPrcb = KeGetCurrentPrcb();
  InterruptCount = 0;
  v5 = 0;
  v6 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    v8 = 1;
    v2 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v5 = v2;
  }
  else
  {
    v8 = 0;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  v9 = (_QWORD *)_InterlockedExchange64(a2, a1);
  if ( v9 )
  {
    LODWORD(v2) = KxWaitForLockOwnerShipWithIrql(a1, v9);
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    v6 = v2;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v2;
  }
  if ( v8 )
  {
    v10 = __rdtsc();
    LOBYTE(v2) = PerfLogSpinLockAcquire((__int64)a2, v10, v10 - v5, v6, InterruptCount, 1);
  }
  return v2;
}
