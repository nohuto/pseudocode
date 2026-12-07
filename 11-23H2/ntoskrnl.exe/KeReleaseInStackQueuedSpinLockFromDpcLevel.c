/*
 * XREFs of KeReleaseInStackQueuedSpinLockFromDpcLevel
 * Callers:
 *     CcFlushCachePreProcess
 *     CcMapAndCopyInToCache
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpConvertFastResourceExclusiveToShared2
 *     ExpReleaseDisownedFastResourceExclusive2
 *     ExpReleaseDisownedFastResourceShared2
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared2
 *     PnprMirrorMarkedPages
 * Callees:
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 */

void __stdcall KeReleaseInStackQueuedSpinLockFromDpcLevel(PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 Next; // rcx
  unsigned __int64 *volatile Lock; // rax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented((__int64 *)LockHandle, retaddr, v1, v2);
    return;
  }
  _m_prefetchw(LockHandle);
  Next = (__int64)LockHandle->LockQueue.Next;
  if ( !Next )
  {
    if ( LockHandle == (PKLOCK_QUEUE_HANDLE)_InterlockedCompareExchange64(
                                              (volatile signed __int64 *)LockHandle->LockQueue.Lock,
                                              0LL,
                                              (signed __int64)LockHandle) )
    {
      return;
    }
    Next = KxWaitForLockChainValid((__int64 *)LockHandle);
  }
  LockHandle->LockQueue.Next = 0LL;
  Lock = LockHandle->LockQueue.Lock;
  if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), (__int64)Lock)) & 4) != 0 )
  {
    _InterlockedOr(v6, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
  }
}
