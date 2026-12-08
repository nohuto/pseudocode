/*
 * XREFs of KiReleaseQueuedSpinLockInstrumented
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
 *     KxReleaseQueuedSpinLock
 *     MiAddWorkingSetEntries
 *     MiProcessWorkingSets
 *     MiUnlockPageTableInternal
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     PoQueryWatchdogTime
 * Callees:
 *     KiHaltOnAddressWakeEntireList
 *     KxWaitForLockChainValid
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall KiReleaseQueuedSpinLockInstrumented(__int64 *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 *v6; // rdi
  volatile __int64 *v7; // rdx
  __int64 v8; // rax
  signed __int32 v10[10]; // [rsp+0h] [rbp-28h] BYREF

  v4 = __rdtsc();
  _m_prefetchw(a1);
  v5 = *a1;
  v6 = a1 + 1;
  if ( !*a1 )
  {
    if ( a1 == (__int64 *)_InterlockedCompareExchange64((volatile signed __int64 *)*v6, 0LL, (signed __int64)a1) )
    {
      return PerfLogSpinLockRelease(*v6, a2, v4);
    }
    v5 = KxWaitForLockChainValid(a1);
  }
  *a1 = 0LL;
  v7 = (volatile __int64 *)(v5 + 8);
  v8 = *v6;
  if ( (((unsigned __int8)v8 ^ (unsigned __int8)_InterlockedExchange64(v7, *v6)) & 4) != 0 )
  {
    _InterlockedOr(v10, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)v7 >> 5) & 0x7F], 0LL));
  }
  return PerfLogSpinLockRelease(*v6, a2, v4);
}
