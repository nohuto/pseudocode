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

__int64 __fastcall KxWaitForLockOwnerShip(__int64 a1, _QWORD *a2)
{
  volatile signed __int64 *v2; // rbx
  __int64 v3; // rax
  unsigned int v4; // edi
  int v5; // esi
  int v6; // esi
  signed __int64 v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rtt
  int i; // [rsp+24h] [rbp-2Ch]
  signed __int64 v12; // [rsp+28h] [rbp-28h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]

  v2 = (volatile signed __int64 *)(a1 + 8);
  v14 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  if ( (v3 & 4) != 0 )
  {
    BYTE1(v14) = 1;
  }
  *v2 |= 1uLL;
  v4 = 0;
  *a2 = a1;
  v5 = 0;
  for ( i = 0; ; v5 = i )
  {
    if ( (++v4 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      v6 = v5 + 1;
      LOBYTE(v14) = 0;
      i = v6;
      if ( (KiVelocityFlags & 0x10000) != 0 && KeGetCurrentIrql() == 2 && (v6 & 1) == 0 )
      {
        v8 = *v2;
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
            v8 = _InterlockedCompareExchange64(v2, v9, v8);
            LOBYTE(v13) = v8;
            if ( v10 == v8 )
            {
              do
              {
                *((_QWORD *)&v13 + 1) = v9;
                KiHaltOnAddress((unsigned __int64)v2, (_QWORD *)&v13 + 1);
                v8 = *v2;
                v9 = v12;
                *(_QWORD *)&v13 = *v2;
              }
              while ( *v2 == v12 );
            }
            *((_QWORD *)&v13 + 1) = v8;
          }
          while ( (v13 & 1) != 0 );
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v4);
      }
    }
    else
    {
      _mm_pause();
    }
    if ( (*v2 & 1) == 0 )
    {
      break;
    }
  }
  return v4;
}
