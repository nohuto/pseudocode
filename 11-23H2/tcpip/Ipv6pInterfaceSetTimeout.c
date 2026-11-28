/*
 * XREFs of Ipv6pInterfaceSetTimeout @ 0x1C0078060
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppAddressSetTimeout @ 0x1C0078710 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0091250 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppInterfaceDadEnabled @ 0x1C0094004 (IppInterfaceDadEnabled.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C009D6C8 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppStartDadAnnouncementTimer @ 0x1C00A3CF0 (IppStartDadAnnouncementTimer.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00AA2AC (IppMulticastDiscoveryTimeout.c)
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00D4428 (Ipv6pRouterDnsTimeout.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C019A000 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01B9E5C (Ipv6pHandleAnycastAdvertisementTimeout.c)
 */

void __fastcall Ipv6pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  PKSPIN_LOCK v6; // rcx
  KSPIN_LOCK i; // rax
  volatile signed __int32 *v8; // rbx
  unsigned int v9; // r14d
  __int64 v10; // r12
  unsigned int v11; // r15d
  _QWORD *NextExpiredTimerWheelEntry; // rsi
  _QWORD *v13; // rax
  __int64 *v14; // r12
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // r10
  __int64 v21; // rax
  __int64 *v23; // rsi
  __int64 v24; // r12
  __int64 v25; // r14
  __int64 v26; // r8
  int v27; // esi
  _DWORD *v28; // r14
  __int64 v29; // rsi
  _QWORD *v30; // rax
  __int64 v31; // rsi
  _QWORD *v32; // rax
  __int64 v33; // rsi
  _QWORD *v34; // rax
  char v35; // si
  __int128 v38; // [rsp+28h] [rbp-B1h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-A1h]
  PVOID P; // [rsp+40h] [rbp-99h]
  KSPIN_LOCK *v41; // [rsp+48h] [rbp-91h]
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v45[80]; // [rsp+A0h] [rbp-39h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (PKSPIN_LOCK)(SpinLock + 4);
  for ( i = *((_QWORD *)SpinLock + 2); ; i = *v41 )
  {
    v41 = (KSPIN_LOCK *)i;
    if ( (PKSPIN_LOCK)i == v6 )
      break;
    v8 = (volatile signed __int32 *)(i - 176);
    _InterlockedAdd((volatile signed __int32 *)(i - 176 + 152), 1u);
    _InterlockedDecrement(SpinLock + 2);
    memset(&v42, 0, sizeof(v42));
    v38 = 0LL;
    memset(v45, 0, sizeof(v45));
    v9 = 0;
    P = v45;
    v39 = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 49, &v42);
    while ( *((_DWORD *)v8 + 100) )
      ;
    v10 = *((_QWORD *)v8 + 90);
    *((_QWORD *)&v38 + 1) = &v38;
    v11 = 0;
    *(_QWORD *)&v38 = &v38;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v10) )
    {
      if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v10, a2) )
      {
        NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v10);
        if ( NextExpiredTimerWheelEntry )
        {
          do
          {
            TtStopTimer(v10, NextExpiredTimerWheelEntry);
            v13 = (_QWORD *)*((_QWORD *)&v38 + 1);
            if ( **((__int128 ***)&v38 + 1) != &v38 )
              goto LABEL_72;
            NextExpiredTimerWheelEntry[1] = *((_QWORD *)&v38 + 1);
            *NextExpiredTimerWheelEntry = &v38;
            ++v11;
            *v13 = NextExpiredTimerWheelEntry;
            *((_QWORD *)&v38 + 1) = NextExpiredTimerWheelEntry;
            NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v10);
          }
          while ( NextExpiredTimerWheelEntry );
          if ( v11 <= 0xA )
          {
            v14 = (__int64 *)P;
LABEL_20:
            v9 = v39;
            goto LABEL_21;
          }
          P = (PVOID)ExAllocatePool2(64LL, 8LL * v11, 1735290953LL);
          v14 = (__int64 *)P;
          if ( P )
            goto LABEL_20;
          while ( 1 )
          {
            v15 = v38;
            if ( (__int128 *)v38 == &v38 )
              break;
            if ( *(__int128 **)(v38 + 8) != &v38 )
              goto LABEL_72;
            v16 = *(_QWORD *)v38;
            if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != (_QWORD)v38 )
              goto LABEL_72;
            *(_QWORD *)&v38 = *(_QWORD *)v38;
            *(_QWORD *)(v16 + 8) = &v38;
            *(_OWORD *)v15 = 0LL;
            *(_QWORD *)(v15 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v15, 0LL, 0LL);
            IppStartDadAnnouncementTimer(v8, v15 - 144, a2, 1LL);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
LABEL_36:
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 22808LL) += v11;
          IppTimerProtocolTimersProcessed += v11;
          goto LABEL_37;
        }
      }
    }
    v14 = (__int64 *)P;
LABEL_21:
    while ( 1 )
    {
      v17 = v38;
      if ( (__int128 *)v38 == &v38 )
        break;
      if ( *(__int128 **)(v38 + 8) != &v38 || (v18 = *(_QWORD *)v38, *(_QWORD *)(*(_QWORD *)v38 + 8LL) != (_QWORD)v38) )
LABEL_72:
        __fastfail(3u);
      *(_QWORD *)&v38 = *(_QWORD *)v38;
      *(_QWORD *)(v18 + 8) = &v38;
      v19 = v17 - 144;
      CarAcquireCacheAwareReference(*(_QWORD *)(v17 - 144 + 32), 1);
      *(_OWORD *)v20 = 0LL;
      *(_QWORD *)(v20 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v20, 0LL, 0LL);
      v21 = v9++;
      v14[v21] = v19;
      if ( (*(_DWORD *)(v19 + 140))-- != 1 )
        IppStartDadAnnouncementTimer(v8, v19, a2, 4LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
    if ( v9 )
    {
      v23 = v14;
      v24 = v9;
      do
      {
        v25 = *v23;
        if ( (unsigned __int8)IppInterfaceDadEnabled(v8) && (*((_BYTE *)v8 + 411) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v25);
        IppDereferenceLocalAddress(v25);
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    if ( P != v45 )
      ExFreePoolWithTag(P, 0);
    if ( v11 )
      goto LABEL_36;
LABEL_37:
    IppAddressSetTimeout(v8, a2);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v8 + 91)) )
      Ipv6pHandleAnycastAdvertisementTimeout(v8, a2);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v8 + 42))
      || *((_QWORD *)v8 + 41)
      || a3
      || (v8[90] & 1) != 0
      || *((_DWORD *)v8 + 79) > *((_DWORD *)v8 + 80)
      || *(_DWORD *)(*((_QWORD *)v8 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v8 + 43) + 60LL) )
    {
      LOBYTE(v26) = a3;
      IppNeighborSetTimeout(v8, a2, v26);
    }
    if ( *((_DWORD *)v8 + 123) || a4 || *((volatile signed __int32 **)v8 + 59) != v8 + 118 && (v8[102] & 2) == 0 )
    {
      LOBYTE(v26) = a4;
      Ipv6pRouterDiscoveryTimeout(v8, a2, v26);
    }
    v27 = 2;
    v28 = v8 + 195;
    do
    {
      if ( *v28 && (int)(*v28 - a2) <= 0 )
        IppMulticastDiscoveryVersionTimeout(v8, (unsigned int)v27, a2);
      --v27;
      --v28;
    }
    while ( v27 >= 1 );
    v29 = *((_QWORD *)v8 + 92);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v29)
      || (v30 = (_QWORD *)(v29 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v29 + 24) + 1) + 7)), (_QWORD *)*v30 != v30) )
    {
      IppMulticastDiscoveryTimeout(v8, *((_QWORD *)v8 + 92), a2, 9LL);
    }
    v31 = *((_QWORD *)v8 + 93);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v31)
      || (v32 = (_QWORD *)(v31 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v31 + 24) + 1) + 7)), (_QWORD *)*v32 != v32) )
    {
      IppMulticastDiscoveryTimeout(v8, *((_QWORD *)v8 + 93), a2, 10LL);
    }
    v33 = *((_QWORD *)v8 + 94);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v33)
      || (v34 = (_QWORD *)(v33 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v33 + 24) + 1) + 7)), (_QWORD *)*v34 != v34) )
    {
      IppMulticastDiscoveryTimeout(v8, *((_QWORD *)v8 + 94), a2, 11LL);
    }
    Ipv6pRouterDnsTimeout(v8, a2);
    memset(&v44, 0, sizeof(v44));
    _InterlockedAdd(SpinLock + 2, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v44);
      _InterlockedAdd(SpinLock + 2, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
    }
    v35 = v8[102] & 1;
    if ( *((int *)v8 + 38) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v8 + 38, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v8 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    if ( v35 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
    v6 = (PKSPIN_LOCK)(SpinLock + 4);
  }
  _InterlockedDecrement(SpinLock + 2);
}
