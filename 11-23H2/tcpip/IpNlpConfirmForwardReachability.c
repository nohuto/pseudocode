/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1C0183300
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C005A1AC (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppConfirmNeighborReachability @ 0x1C0181398 (IppConfirmNeighborReachability.c)
 *     IppUpdateRouteDgdState @ 0x1C0187060 (IppUpdateRouteDgdState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r14d
  __int64 v5; // rbp
  __int64 v6; // rsi
  unsigned __int64 v7; // kr00_8
  char v8; // al
  unsigned __int64 v9; // rcx
  int v10; // ebx
  int v11; // r9d
  int v12; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  IppConfirmNeighborReachability(a2);
  RtlAcquireScalableWriteLock(v5 + 768, &LockHandle);
  if ( a2 == *(_QWORD *)(a1 + 168) )
  {
    v6 = *(_QWORD *)(a1 + 160);
    if ( !*(_DWORD *)(a1 + 152) && v6 )
      ++*(_DWORD *)(v6 + 124);
    v7 = MEMORY[0xFFFFF78000000008];
    *(_WORD *)(a1 + 72) = 1;
    v8 = *(_BYTE *)(a1 + 40);
    v9 = v7 / 0x2710 / 0x1F4;
    *(_DWORD *)(a1 + 152) = v9;
    *(_DWORD *)(a1 + 32) = v9;
    if ( v8 < 0 )
      *(_BYTE *)(a1 + 40) = v8 & 0x7F;
    if ( v6 )
    {
      v10 = *(_DWORD *)(v6 + 116);
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(**(_QWORD **)(v6 + 48) + 192LL), LockArray_high);
      LOBYTE(v11) = 1;
      LOBYTE(v12) = 1;
      IppUpdateRouteDgdState(v6, 0, v12, v11, 3);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 48) + 200LL))
                                                        + 1LL) << 6)
                                                      + **(_QWORD **)(v6 + 48)
                                                      + 192LL));
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 20));
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
