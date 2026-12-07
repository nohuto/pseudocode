/*
 * XREFs of IpNlpConfirmForwardReachability
 * Callers:
 *     <none>
 * Callees:
 *     IppConfirmNeighborReachability
 *     IppUpdateRouteDgdState
 *     RtlAcquireScalableReadLockAtDpcLevel
 *     RtlAcquireScalableWriteLock
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r14d
  __int64 v5; // rbp
  __int64 v6; // rsi
  char v7; // al
  unsigned __int64 v8; // rcx
  int v9; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  IppConfirmNeighborReachability(a2);
  RtlAcquireScalableWriteLock(v5 + 768, &LockHandle);
  if ( a2 == *(_QWORD *)(a1 + 168) )
  {
    v6 = *(_QWORD *)(a1 + 160);
    if ( !*(_DWORD *)(a1 + 152) && v6 )
    {
      ++*(_DWORD *)(v6 + 124);
    }
    *(_WORD *)(a1 + 72) = 1;
    v7 = *(_BYTE *)(a1 + 40);
    v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    *(_DWORD *)(a1 + 152) = v8;
    *(_DWORD *)(a1 + 32) = v8;
    if ( v7 < 0 )
    {
      *(_BYTE *)(a1 + 40) = v7 & 0x7F;
    }
    if ( v6 )
    {
      v9 = *(_DWORD *)(v6 + 116);
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(**(_QWORD **)(v6 + 48) + 192LL), LockArray_high);
      IppUpdateRouteDgdState(v6, 0, 1, 1, 3);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 48) + 200LL))
                                                        + 1LL) << 6)
                                                      + **(_QWORD **)(v6 + 48)
                                                      + 192LL));
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 20));
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
