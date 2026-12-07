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

__int64 __fastcall KiReleaseQueuedSpinLockInstrumented(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 *v8; // rdi
  volatile __int64 *v9; // rdx
  __int64 v10; // rax
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF

  v6 = __rdtsc();
  _m_prefetchw(a1);
  v7 = *a1;
  v8 = a1 + 1;
  if ( !*a1 )
  {
    if ( a1 == (__int64 *)_InterlockedCompareExchange64((volatile signed __int64 *)*v8, 0LL, (signed __int64)a1) )
    {
      return PerfLogSpinLockRelease(*v8, a2, v6, a4);
    }
    v7 = KxWaitForLockChainValid(a1);
  }
  *a1 = 0LL;
  v9 = (volatile __int64 *)(v7 + 8);
  v10 = *v8;
  if ( (((unsigned __int8)v10 ^ (unsigned __int8)_InterlockedExchange64(v9, *v8)) & 4) != 0 )
  {
    _InterlockedOr(v12, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)v9 >> 5) & 0x7F], 0LL));
  }
  return PerfLogSpinLockRelease(*v8, a2, v6, a4);
}
