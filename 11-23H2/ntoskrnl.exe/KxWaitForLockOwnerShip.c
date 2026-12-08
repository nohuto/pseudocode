/*
 * XREFs of KxWaitForLockOwnerShip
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
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 */

__int64 __fastcall KxWaitForLockOwnerShip(_KLOCK_QUEUE_HANDLE *a1, _QWORD *a2)
{
  volatile signed __int64 *p_Lock; // rbx
  unsigned __int64 *volatile Lock; // rax
  int v4; // edi
  int v5; // esi
  int v6; // esi
  signed __int64 v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rtt
  int v11; // [rsp+24h] [rbp-2Ch]
  signed __int64 v12; // [rsp+28h] [rbp-28h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]

  p_Lock = (volatile signed __int64 *)&a1->LockQueue.Lock;
  v14 = 0LL;
  Lock = a1->LockQueue.Lock;
  v13 = 0LL;
  if ( ((unsigned __int8)Lock & 4) != 0 )
  {
    BYTE1(v14) = 1;
  }
  *p_Lock |= 1uLL;
  v4 = 0;
  *a2 = a1;
  v5 = 0;
  v11 = 0;
  while ( 1 )
  {
    if ( ((v4 + 1) & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      v6 = v5 + 1;
      LOBYTE(v14) = 0;
      v11 = v6;
      if ( (KiVelocityFlags & 0x10000) != 0 && KeGetCurrentIrql() == 2 && (v6 & 1) == 0 )
      {
        v8 = *p_Lock;
        LOBYTE(v14) = 1;
        *((_QWORD *)&v13 + 1) = v8;
        if ( (v8 & 1) != 0 )
        {
          do
          {
            if ( BYTE1(v14) )
            {
              v9 = v8 & 0xFFFFFFFFFFFFFFFBuLL;
            }
            else
            {
              v9 = v8 | 4;
            }
            v12 = v9;
            v10 = v8;
            v8 = _InterlockedCompareExchange64(p_Lock, v9, v8);
            LOBYTE(v13) = v8;
            if ( v10 == v8 )
            {
              do
              {
                *((_QWORD *)&v13 + 1) = v9;
                KiHaltOnAddress((unsigned __int64)p_Lock, (_QWORD *)&v13 + 1);
                v8 = *p_Lock;
                v9 = v12;
                *(_QWORD *)&v13 = *p_Lock;
              }
              while ( *p_Lock == v12 );
            }
            *((_QWORD *)&v13 + 1) = v8;
          }
          while ( (v13 & 1) != 0 );
        }
      }
      else
      {
        HvlNotifyLongSpinWait();
      }
    }
    else
    {
      _mm_pause();
    }
    if ( (*p_Lock & 1) == 0 )
    {
      break;
    }
    v5 = v11;
    ++v4;
  }
  return (unsigned int)(v4 + 1);
}
