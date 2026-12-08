/*
 * XREFs of Ipv4pInterfaceSetTimeout
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppAddressSetTimeout
 *     IppDereferenceLocalAddress
 *     IppInterfaceDadEnabled
 *     IppLinkLocalAddressConfigurationTimeout
 *     IppMulticastDiscoveryTimeout
 *     IppMulticastDiscoveryVersionTimeout
 *     IppNeighborSetTimeout
 *     IppSendUnsolicitedNeighborAdvertisement
 *     IppStartDadAnnouncementTimer
 *     Ipv4pRouterDiscoveryTimeout
 *     memset
 *     TtStopTimer
 */

void __fastcall Ipv4pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *i; // rax
  _QWORD *NextExpiredTimerWheelEntry; // rsi
  _QWORD *v9; // rax
  unsigned int v10; // r15d
  __int64 *v11; // r12
  unsigned int v12; // r14d
  __int64 v13; // r10
  int v14; // esi
  _DWORD *v15; // r14
  __int64 v16; // rsi
  _QWORD *v17; // rax
  __int64 v18; // rsi
  _QWORD *v19; // rax
  __int64 v20; // rsi
  _QWORD *v21; // rax
  char v22; // si
  __int64 v23; // rbx
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // r10
  __int64 v28; // rax
  __int64 *v30; // rsi
  __int64 v31; // r12
  __int64 v32; // r14
  __int64 v33; // rsi
  __int64 v34; // rax
  __int128 v37; // [rsp+28h] [rbp-B1h] BYREF
  unsigned int v38; // [rsp+38h] [rbp-A1h]
  PVOID P; // [rsp+40h] [rbp-99h]
  volatile signed __int32 **v40; // [rsp+48h] [rbp-91h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-89h] BYREF
  _KLOCK_QUEUE_HANDLE v42; // [rsp+68h] [rbp-71h] BYREF
  _KLOCK_QUEUE_HANDLE v43; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v44[80]; // [rsp+A0h] [rbp-39h] BYREF

  memset(&v42, 0, sizeof(v42));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v42);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
  }
  v6 = SpinLock + 4;
  for ( i = (volatile signed __int32 *)*((_QWORD *)SpinLock + 2); ; i = *v40 )
  {
    v40 = (volatile signed __int32 **)i;
    if ( i == v6 )
    {
      break;
    }
    v23 = (__int64)(i - 44);
    _InterlockedAdd(i - 6, 1u);
    _InterlockedDecrement(SpinLock + 2);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v37 = 0LL;
    memset(v44, 0, sizeof(v44));
    v12 = 0;
    P = v44;
    v38 = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 392), &LockHandle);
    while ( *(_DWORD *)(v23 + 400) )
    {
      ;
    }
    v24 = *(_QWORD *)(v23 + 720);
    *((_QWORD *)&v37 + 1) = &v37;
    v10 = 0;
    *(_QWORD *)&v37 = &v37;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v24) )
    {
      if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v24, a2) )
      {
        NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v24);
        if ( NextExpiredTimerWheelEntry )
        {
          do
          {
            TtStopTimer(v24, (__int64)NextExpiredTimerWheelEntry);
            v9 = (_QWORD *)*((_QWORD *)&v37 + 1);
            if ( **((__int128 ***)&v37 + 1) != &v37 )
            {
              goto LABEL_72;
            }
            NextExpiredTimerWheelEntry[1] = *((_QWORD *)&v37 + 1);
            *NextExpiredTimerWheelEntry = &v37;
            ++v10;
            *v9 = NextExpiredTimerWheelEntry;
            *((_QWORD *)&v37 + 1) = NextExpiredTimerWheelEntry;
            NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v24);
          }
          while ( NextExpiredTimerWheelEntry );
          if ( v10 <= 0xA )
          {
            v11 = (__int64 *)P;
LABEL_10:
            v12 = v38;
            goto LABEL_11;
          }
          P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v10, 'gnpI');
          v11 = (__int64 *)P;
          if ( P )
          {
            goto LABEL_10;
          }
          while ( 1 )
          {
            v33 = v37;
            if ( (__int128 *)v37 == &v37 )
            {
              break;
            }
            if ( *(__int128 **)(v37 + 8) != &v37 )
            {
              goto LABEL_72;
            }
            v34 = *(_QWORD *)v37;
            if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != (_QWORD)v37 )
            {
              goto LABEL_72;
            }
            *(_QWORD *)&v37 = *(_QWORD *)v37;
            *(_QWORD *)(v34 + 8) = &v37;
            *(_OWORD *)v33 = 0LL;
            *(_QWORD *)(v33 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v33, 0LL, 0LL);
            IppStartDadAnnouncementTimer(v23, v33 - 144, a2, 1);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_60:
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 40LL) + 22808LL) += v10;
          IppTimerProtocolTimersProcessed += v10;
          goto LABEL_16;
        }
      }
    }
    v11 = (__int64 *)P;
LABEL_11:
    while ( 1 )
    {
      v13 = v37;
      if ( (__int128 *)v37 == &v37 )
      {
        break;
      }
      if ( *(__int128 **)(v37 + 8) != &v37 || (v25 = *(_QWORD *)v37, *(_QWORD *)(*(_QWORD *)v37 + 8LL) != (_QWORD)v37) )
      {
LABEL_72:
        __fastfail(3u);
      }
      *(_QWORD *)&v37 = *(_QWORD *)v37;
      *(_QWORD *)(v25 + 8) = &v37;
      v26 = v13 - 144;
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 - 144 + 32), 1);
      *(_OWORD *)v27 = 0LL;
      *(_QWORD *)(v27 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v27, 0LL, 0LL);
      v28 = v12++;
      v11[v28] = v26;
      if ( (*(_DWORD *)(v26 + 140))-- != 1 )
      {
        IppStartDadAnnouncementTimer(v23, v26, a2, 4);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v12 )
    {
      v30 = v11;
      v31 = v12;
      do
      {
        v32 = *v30;
        if ( IppInterfaceDadEnabled(v23) && (*(_BYTE *)(v23 + 411) & 2) != 0 )
        {
          IppSendUnsolicitedNeighborAdvertisement(v32);
        }
        IppDereferenceLocalAddress(v32);
        ++v30;
        --v31;
      }
      while ( v31 );
    }
    if ( P != v44 )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v10 )
    {
      goto LABEL_60;
    }
LABEL_16:
    IppAddressSetTimeout(v23, a2);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v23 + 336))
      || *(_QWORD *)(v23 + 328)
      || a3
      || (*(_DWORD *)(v23 + 360) & 1) != 0
      || *(_DWORD *)(v23 + 316) > *(_DWORD *)(v23 + 320)
      || *(_DWORD *)(*(_QWORD *)(v23 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(v23 + 344) + 60LL) )
    {
      IppNeighborSetTimeout((volatile signed __int32 *)v23, a2, a3);
    }
    if ( *(_DWORD *)(v23 + 492) || a4 )
    {
      Ipv4pRouterDiscoveryTimeout(v23, a2, a4);
    }
    if ( *(_DWORD *)(v23 + 552) )
    {
      IppLinkLocalAddressConfigurationTimeout((KSPIN_LOCK *)v23, a2);
    }
    v14 = 2;
    v15 = (_DWORD *)(v23 + 780);
    do
    {
      if ( *v15 && (int)(*v15 - a2) <= 0 )
      {
        IppMulticastDiscoveryVersionTimeout((KSPIN_LOCK *)v23, v14, a2);
      }
      --v14;
      --v15;
    }
    while ( v14 >= 1 );
    v16 = *(_QWORD *)(v23 + 736);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v16)
      || (v17 = (_QWORD *)(v16 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v16 + 24) + 1) + 7)), (_QWORD *)*v17 != v17) )
    {
      IppMulticastDiscoveryTimeout(v23, *(_QWORD *)(v23 + 736), a2, 9);
    }
    v18 = *(_QWORD *)(v23 + 744);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v18)
      || (v19 = (_QWORD *)(v18 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v18 + 24) + 1) + 7)), (_QWORD *)*v19 != v19) )
    {
      IppMulticastDiscoveryTimeout(v23, *(_QWORD *)(v23 + 744), a2, 10);
    }
    v20 = *(_QWORD *)(v23 + 752);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v20)
      || (v21 = (_QWORD *)(v20 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v20 + 24) + 1) + 7)), (_QWORD *)*v21 != v21) )
    {
      IppMulticastDiscoveryTimeout(v23, *(_QWORD *)(v23 + 752), a2, 11);
    }
    memset(&v43, 0, sizeof(v43));
    _InterlockedAdd(SpinLock + 2, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v43);
      _InterlockedAdd(SpinLock + 2, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
    }
    v22 = *(_BYTE *)(v23 + 408) & 1;
    if ( *(int *)(v23 + 152) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 152), 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v23 + 144),
        (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v23);
    }
    if ( v22 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
    v6 = SpinLock + 4;
  }
  _InterlockedDecrement(SpinLock + 2);
}
