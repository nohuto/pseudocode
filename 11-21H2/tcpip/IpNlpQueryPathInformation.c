/*
 * XREFs of IpNlpQueryPathInformation @ 0x1C0046B10
 * Callers:
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0046C9C (IppGetNextHopFromPathUnderLock.c)
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryPathInformation(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 v2; // rbp
  __int64 v4; // rdx
  _DWORD *v5; // rcx
  int v6; // r15d
  __int64 v7; // rsi
  KIRQL v8; // r13
  unsigned int LockArray_high; // r12d
  __int64 v10; // rdi
  __int64 NextHopFromPathUnderLock; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+38h] [rbp-40h] BYREF

  v1 = *(_DWORD **)a1;
  v2 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v4 + 20LL) != v1[6] )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v4 + 768LL, &LockHandle);
    IppValidatePathUnderLock((__int64)v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(_DWORD **)(v2 + 112);
  v6 = v1[7];
  if ( v5 )
  {
    if ( *v5 == 1634496585 )
    {
      IppDereferenceLocalAddress(v5);
    }
    else if ( *v5 == 1701736521 )
    {
      IppDereferenceNeighbor(v5);
    }
  }
  v7 = **(_QWORD **)(*(_QWORD *)v1 + 8LL) + 768LL;
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = ((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6;
  memset(&v14, 0, sizeof(v14));
  _InterlockedIncrement((volatile signed __int32 *)(v10 + v7));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + v7));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &v14);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + v7));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
  }
  NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(v1);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6) + v7));
  KeLowerIrql(v8);
  if ( NextHopFromPathUnderLock && *(_DWORD *)NextHopFromPathUnderLock == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(NextHopFromPathUnderLock + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)(**(_QWORD **)(NextHopFromPathUnderLock + 8) + 40LL) + 288LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(NextHopFromPathUnderLock);
      NextHopFromPathUnderLock = 0LL;
    }
  }
  *(_QWORD *)(v2 + 112) = NextHopFromPathUnderLock;
  IppFillPathInformation(
    v1,
    *(_QWORD *)(a1 + 8),
    v2,
    a1 + 24,
    LockHandle.LockQueue.Next,
    LockHandle.LockQueue.Lock,
    *(_QWORD *)&LockHandle.OldIrql);
  *(_DWORD *)(v2 + 124) = v6;
  return 0LL;
}
