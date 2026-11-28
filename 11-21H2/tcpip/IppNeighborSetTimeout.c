/*
 * XREFs of IppNeighborSetTimeout @ 0x1C003E2D8
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C003D810 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C003DB20 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppNeighborTimeout @ 0x1C003D748 (IppNeighborTimeout.c)
 *     IppFlushNeighborSet @ 0x1C003E604 (IppFlushNeighborSet.c)
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppSendNeighborSolicitation @ 0x1C003E738 (IppSendNeighborSolicitation.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppNeighborReachableTicks @ 0x1C0099C00 (IppNeighborReachableTicks.c)
 *     IppStartNeighborTimer @ 0x1C00A9934 (IppStartNeighborTimer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFlushDropQueue @ 0x1C0173054 (IppFlushDropQueue.c)
 */

void __fastcall IppNeighborSetTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v5; // r13
  _BYTE *v6; // rsi
  _QWORD *v7; // r15
  __int64 v8; // r12
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 ***NextExpiredTimerWheelEntry; // rdi
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // rax
  __int64 *v17; // rcx
  __int64 v18; // rdi
  KIRQL v19; // al
  _QWORD *v20; // rdx
  KIRQL v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 *v27; // rdi
  __int64 *v28; // rax
  _QWORD *v29; // r8
  __int64 *v31; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v32; // [rsp+40h] [rbp-C0h]
  __int128 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _BYTE P[80]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v38[80]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0LL;
  v34 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(P, 0, sizeof(P));
  v6 = P;
  memset(v38, 0, sizeof(v38));
  v7 = v38;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v33 = 0LL;
  memset(&v35, 0, sizeof(v35));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 400));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 392)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &v35);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 400));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  if ( a3 )
    *(_DWORD *)(a1 + 452) = IppNeighborReachableTicks(*(unsigned int *)(a1 + 448));
  v8 = *(_QWORD *)(a1 + 336);
  v32 = &v31;
  v9 = 0;
  v31 = (__int64 *)&v31;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v8)
    && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v8, a2)
    && (NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8)) != 0LL )
  {
    do
    {
      TtStopTimer(v8);
      v16 = v32;
      if ( *v32 != (__int64 *)&v31 )
LABEL_42:
        __fastfail(3u);
      NextExpiredTimerWheelEntry[1] = v32;
      *NextExpiredTimerWheelEntry = &v31;
      ++v9;
      *v16 = NextExpiredTimerWheelEntry;
      v32 = (__int64 **)NextExpiredTimerWheelEntry;
      NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
    }
    while ( NextExpiredTimerWheelEntry );
    if ( v9 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22816LL) += v9;
      IppTimerProtocolTimersProcessed += v9;
    }
    if ( v9 <= 0xA )
      goto LABEL_10;
    v33 = 1uLL;
    v26 = ExAllocatePool3(64LL, 16LL * v9, 1735290953LL, &v33, 1);
    v6 = (_BYTE *)v26;
    if ( v26 )
    {
      v7 = (_QWORD *)(v26 + 8LL * v9);
      goto LABEL_10;
    }
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v10, L"neighbor (IPNG)");
    while ( 1 )
    {
      v27 = v31;
      if ( v31 == (__int64 *)&v31 )
        break;
      if ( (__int64 **)v31[1] != &v31 )
        goto LABEL_42;
      v28 = (__int64 *)*v31;
      if ( *(__int64 **)(*v31 + 8) != v31 )
        goto LABEL_42;
      v31 = (__int64 *)*v31;
      v28[1] = (__int64)&v31;
      *(_OWORD *)v27 = 0LL;
      v27[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v27, 0LL, 0LL);
      IppStartNeighborTimer(a1 + 312, v27 - 9, a2, *(unsigned int *)(a1 + 456));
    }
    v6 = P;
  }
  else
  {
LABEL_10:
    while ( 1 )
    {
      v12 = v31;
      if ( v31 == (__int64 *)&v31 )
        break;
      if ( (__int64 **)v31[1] != &v31 )
        goto LABEL_42;
      v17 = (__int64 *)*v31;
      if ( *(__int64 **)(*v31 + 8) != v31 )
        goto LABEL_42;
      v31 = (__int64 *)*v31;
      v17[1] = (__int64)&v31;
      v18 = (__int64)(v12 - 9);
      v19 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v20 = (_QWORD *)(v18 + 120);
      v21 = v19;
      v22 = *(_QWORD *)(v18 + 120);
      if ( v22 != v18 + 120 )
      {
        if ( *(_QWORD **)(v22 + 8) != v20 )
          goto LABEL_42;
        v29 = *(_QWORD **)(v18 + 128);
        if ( (_QWORD *)*v29 != v20 )
          goto LABEL_42;
        *v29 = v22;
        *(_QWORD *)(v22 + 8) = v29;
        *(_QWORD *)(v18 + 128) = v18 + 120;
        *v20 = v20;
        IppDereferenceNeighbor(v18);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v21);
      *(_QWORD *)&v6[8 * v5] = v18;
      v23 = IppNeighborTimeout(v18, a2);
      v7[v5] = v23;
      if ( v23 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v6[8 * v5] + 4LL));
        v5 = (unsigned int)(v5 + 1);
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 328);
  LOBYTE(v10) = 1;
  *(_QWORD *)(a1 + 328) = 0LL;
  IppFlushNeighborSet(a1, a2, v10);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  if ( (_DWORD)v5 )
  {
    v24 = (unsigned int)v5;
    v25 = v6 - (_BYTE *)v7;
    do
    {
      LOBYTE(v14) = 1;
      IppSendNeighborSolicitation(v14, *(_QWORD *)((char *)v7 + v25), *v7);
      IppDereferenceNeighbor(*(_QWORD *)((char *)v7 + v25));
      IppDereferenceLocalAddress(*v7++);
      --v24;
    }
    while ( v24 );
  }
  if ( v6 != P )
    ExFreePoolWithTag(v6, 0);
  if ( v13 )
  {
    LOBYTE(v15) = 1;
    IppFlushDropQueue(v34, v13, v15);
  }
}
