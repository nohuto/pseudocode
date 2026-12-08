/*
 * XREFs of Ipv6pInterfaceSetTimeout
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppAddressSetTimeout
 *     IppDereferenceLocalAddress
 *     IppInterfaceDadEnabled
 *     IppMulticastDiscoveryTimeout
 *     IppMulticastDiscoveryVersionTimeout
 *     IppNeighborSetTimeout
 *     IppSendUnsolicitedNeighborAdvertisement
 *     IppStartDadAnnouncementTimer
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pRouterDiscoveryTimeout
 *     Ipv6pRouterDnsTimeout
 *     memset
 *     TtStopTimer
 */

void __fastcall Ipv6pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *i; // rax
  __int64 v8; // rbx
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
  int v26; // esi
  _DWORD *v27; // r14
  __int64 v28; // rsi
  _QWORD *v29; // rax
  __int64 v30; // rsi
  _QWORD *v31; // rax
  __int64 v32; // rsi
  _QWORD *v33; // rax
  char v34; // si
  __int128 v37; // [rsp+28h] [rbp-B1h] BYREF
  unsigned int v38; // [rsp+38h] [rbp-A1h]
  PVOID P; // [rsp+40h] [rbp-99h]
  volatile signed __int32 **v40; // [rsp+48h] [rbp-91h]
  _KLOCK_QUEUE_HANDLE v41; // [rsp+50h] [rbp-89h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-71h] BYREF
  _KLOCK_QUEUE_HANDLE v43; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v44[80]; // [rsp+A0h] [rbp-39h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = SpinLock + 4;
  for ( i = (volatile signed __int32 *)*((_QWORD *)SpinLock + 2); ; i = *v40 )
  {
    v40 = (volatile signed __int32 **)i;
    if ( i == v6 )
    {
      break;
    }
    v8 = (__int64)(i - 44);
    _InterlockedAdd(i - 6, 1u);
    _InterlockedDecrement(SpinLock + 2);
    memset(&v41, 0, sizeof(v41));
    v37 = 0LL;
    memset(v44, 0, sizeof(v44));
    v9 = 0;
    P = v44;
    v38 = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 392), &v41);
    while ( *(_DWORD *)(v8 + 400) )
    {
      ;
    }
    v10 = *(_QWORD *)(v8 + 720);
    *((_QWORD *)&v37 + 1) = &v37;
    v11 = 0;
    *(_QWORD *)&v37 = &v37;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v10) )
    {
      if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v10, a2) )
      {
        NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v10);
        if ( NextExpiredTimerWheelEntry )
        {
          do
          {
            TtStopTimer(v10, (__int64)NextExpiredTimerWheelEntry);
            v13 = (_QWORD *)*((_QWORD *)&v37 + 1);
            if ( **((__int128 ***)&v37 + 1) != &v37 )
            {
              goto LABEL_72;
            }
            NextExpiredTimerWheelEntry[1] = *((_QWORD *)&v37 + 1);
            *NextExpiredTimerWheelEntry = &v37;
            ++v11;
            *v13 = NextExpiredTimerWheelEntry;
            *((_QWORD *)&v37 + 1) = NextExpiredTimerWheelEntry;
            NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v10);
          }
          while ( NextExpiredTimerWheelEntry );
          if ( v11 <= 0xA )
          {
            v14 = (__int64 *)P;
LABEL_20:
            v9 = v38;
            goto LABEL_21;
          }
          P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v11, 'gnpI');
          v14 = (__int64 *)P;
          if ( P )
          {
            goto LABEL_20;
          }
          while ( 1 )
          {
            v15 = v37;
            if ( (__int128 *)v37 == &v37 )
            {
              break;
            }
            if ( *(__int128 **)(v37 + 8) != &v37 )
            {
              goto LABEL_72;
            }
            v16 = *(_QWORD *)v37;
            if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != (_QWORD)v37 )
            {
              goto LABEL_72;
            }
            *(_QWORD *)&v37 = *(_QWORD *)v37;
            *(_QWORD *)(v16 + 8) = &v37;
            *(_OWORD *)v15 = 0LL;
            *(_QWORD *)(v15 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v15, 0LL, 0LL);
            IppStartDadAnnouncementTimer(v8, v15 - 144, a2, 1);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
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
      v17 = v37;
      if ( (__int128 *)v37 == &v37 )
      {
        break;
      }
      if ( *(__int128 **)(v37 + 8) != &v37 || (v18 = *(_QWORD *)v37, *(_QWORD *)(*(_QWORD *)v37 + 8LL) != (_QWORD)v37) )
      {
LABEL_72:
        __fastfail(3u);
      }
      *(_QWORD *)&v37 = *(_QWORD *)v37;
      *(_QWORD *)(v18 + 8) = &v37;
      v19 = v17 - 144;
      CarAcquireCacheAwareReference(*(_QWORD *)(v17 - 144 + 32), 1);
      *(_OWORD *)v20 = 0LL;
      *(_QWORD *)(v20 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v20, 0LL, 0LL);
      v21 = v9++;
      v14[v21] = v19;
      if ( (*(_DWORD *)(v19 + 140))-- != 1 )
      {
        IppStartDadAnnouncementTimer(v8, v19, a2, 4);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
    if ( v9 )
    {
      v23 = v14;
      v24 = v9;
      do
      {
        v25 = *v23;
        if ( IppInterfaceDadEnabled(v8) && (*(_BYTE *)(v8 + 411) & 2) != 0 )
        {
          IppSendUnsolicitedNeighborAdvertisement(v25);
        }
        IppDereferenceLocalAddress(v25);
        ++v23;
        --v24;
      }
      while ( v24 );
    }
    if ( P != v44 )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v11 )
    {
      goto LABEL_36;
    }
LABEL_37:
    IppAddressSetTimeout(v8, a2);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v8 + 728)) )
    {
      Ipv6pHandleAnycastAdvertisementTimeout(v8, a2);
    }
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v8 + 336))
      || *(_QWORD *)(v8 + 328)
      || a3
      || (*(_DWORD *)(v8 + 360) & 1) != 0
      || *(_DWORD *)(v8 + 316) > *(_DWORD *)(v8 + 320)
      || *(_DWORD *)(*(_QWORD *)(v8 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(v8 + 344) + 60LL) )
    {
      IppNeighborSetTimeout((volatile signed __int32 *)v8, a2, a3);
    }
    if ( *(_DWORD *)(v8 + 492) || a4 || *(_QWORD *)(v8 + 472) != v8 + 472 && (*(_BYTE *)(v8 + 408) & 2) == 0 )
    {
      Ipv6pRouterDiscoveryTimeout(v8, a2, a4);
    }
    v26 = 2;
    v27 = (_DWORD *)(v8 + 780);
    do
    {
      if ( *v27 && (int)(*v27 - a2) <= 0 )
      {
        IppMulticastDiscoveryVersionTimeout((KSPIN_LOCK *)v8, v26, a2);
      }
      --v26;
      --v27;
    }
    while ( v26 >= 1 );
    v28 = *(_QWORD *)(v8 + 736);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v28)
      || (v29 = (_QWORD *)(v28 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v28 + 24) + 1) + 7)), (_QWORD *)*v29 != v29) )
    {
      IppMulticastDiscoveryTimeout(v8, *(_QWORD *)(v8 + 736), a2, 9);
    }
    v30 = *(_QWORD *)(v8 + 744);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v30)
      || (v31 = (_QWORD *)(v30 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v30 + 24) + 1) + 7)), (_QWORD *)*v31 != v31) )
    {
      IppMulticastDiscoveryTimeout(v8, *(_QWORD *)(v8 + 744), a2, 10);
    }
    v32 = *(_QWORD *)(v8 + 752);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v32)
      || (v33 = (_QWORD *)(v32 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v32 + 24) + 1) + 7)), (_QWORD *)*v33 != v33) )
    {
      IppMulticastDiscoveryTimeout(v8, *(_QWORD *)(v8 + 752), a2, 11);
    }
    Ipv6pRouterDnsTimeout((__int64 *)v8, a2);
    memset(&v43, 0, sizeof(v43));
    _InterlockedAdd(SpinLock + 2, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v43);
      _InterlockedAdd(SpinLock + 2, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
    }
    v34 = *(_BYTE *)(v8 + 408) & 1;
    if ( *(int *)(v8 + 152) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 152), 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v8 + 144),
        (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v8);
    }
    if ( v34 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
    v6 = SpinLock + 4;
  }
  _InterlockedDecrement(SpinLock + 2);
}
