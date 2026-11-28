/*
 * XREFs of Ipv4pInterfaceSetTimeout @ 0x1C0077180
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppAddressSetTimeout @ 0x1C0077D70 (IppAddressSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppInterfaceDadEnabled @ 0x1C0093884 (IppInterfaceDadEnabled.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C009CF48 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1C00A0E5C (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppStartDadAnnouncementTimer @ 0x1C00A3570 (IppStartDadAnnouncementTimer.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00A9A2C (IppMulticastDiscoveryTimeout.c)
 *     TtStopTimer @ 0x1C00AA49C (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C01992A0 (IppMulticastDiscoveryVersionTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C01AFC10 (Ipv4pRouterDiscoveryTimeout.c)
 */

void __fastcall Ipv4pInterfaceSetTimeout(volatile signed __int32 *SpinLock, unsigned int a2, char a3, char a4)
{
  PKSPIN_LOCK v6; // rcx
  KSPIN_LOCK i; // rax
  _QWORD *NextExpiredTimerWheelEntry; // rsi
  _QWORD *v9; // rax
  unsigned int v10; // r15d
  __int64 *v11; // r12
  unsigned int v12; // r14d
  __int64 v13; // r10
  __int64 v14; // r8
  int v15; // esi
  _DWORD *v16; // r14
  __int64 v17; // rsi
  _QWORD *v18; // rax
  __int64 v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rsi
  _QWORD *v22; // rax
  char v23; // si
  volatile signed __int32 *v24; // rbx
  __int64 v25; // r12
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // r10
  __int64 v29; // rax
  __int64 *v31; // rsi
  __int64 v32; // r12
  __int64 v33; // r14
  __int64 v34; // rsi
  __int64 v35; // rax
  __int128 v38; // [rsp+28h] [rbp-B1h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-A1h]
  PVOID P; // [rsp+40h] [rbp-99h]
  KSPIN_LOCK *v41; // [rsp+48h] [rbp-91h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+68h] [rbp-71h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v45[80]; // [rsp+A0h] [rbp-39h] BYREF

  memset(&v43, 0, sizeof(v43));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v43);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
  }
  v6 = (PKSPIN_LOCK)(SpinLock + 4);
  for ( i = *((_QWORD *)SpinLock + 2); ; i = *v41 )
  {
    v41 = (KSPIN_LOCK *)i;
    if ( (PKSPIN_LOCK)i == v6 )
      break;
    v24 = (volatile signed __int32 *)(i - 176);
    _InterlockedAdd((volatile signed __int32 *)(i - 176 + 152), 1u);
    _InterlockedDecrement(SpinLock + 2);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v38 = 0LL;
    memset(v45, 0, sizeof(v45));
    v12 = 0;
    P = v45;
    v39 = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v24 + 49, &LockHandle);
    while ( *((_DWORD *)v24 + 100) )
      ;
    v25 = *((_QWORD *)v24 + 90);
    *((_QWORD *)&v38 + 1) = &v38;
    v10 = 0;
    *(_QWORD *)&v38 = &v38;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v25) )
    {
      if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v25, a2) )
      {
        NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v25);
        if ( NextExpiredTimerWheelEntry )
        {
          do
          {
            TtStopTimer(v25, NextExpiredTimerWheelEntry);
            v9 = (_QWORD *)*((_QWORD *)&v38 + 1);
            if ( **((__int128 ***)&v38 + 1) != &v38 )
              goto LABEL_72;
            NextExpiredTimerWheelEntry[1] = *((_QWORD *)&v38 + 1);
            *NextExpiredTimerWheelEntry = &v38;
            ++v10;
            *v9 = NextExpiredTimerWheelEntry;
            *((_QWORD *)&v38 + 1) = NextExpiredTimerWheelEntry;
            NextExpiredTimerWheelEntry = (_QWORD *)RtlGetNextExpiredTimerWheelEntry(v25);
          }
          while ( NextExpiredTimerWheelEntry );
          if ( v10 <= 0xA )
          {
            v11 = (__int64 *)P;
LABEL_10:
            v12 = v39;
            goto LABEL_11;
          }
          P = (PVOID)ExAllocatePool2(64LL, 8LL * v10, 1735290953LL);
          v11 = (__int64 *)P;
          if ( P )
            goto LABEL_10;
          while ( 1 )
          {
            v34 = v38;
            if ( (__int128 *)v38 == &v38 )
              break;
            if ( *(__int128 **)(v38 + 8) != &v38 )
              goto LABEL_72;
            v35 = *(_QWORD *)v38;
            if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != (_QWORD)v38 )
              goto LABEL_72;
            *(_QWORD *)&v38 = *(_QWORD *)v38;
            *(_QWORD *)(v35 + 8) = &v38;
            *(_OWORD *)v34 = 0LL;
            *(_QWORD *)(v34 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v34, 0LL, 0LL);
            IppStartDadAnnouncementTimer(v24, v34 - 144, a2, 1LL);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_60:
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 40LL) + 22808LL) += v10;
          IppTimerProtocolTimersProcessed += v10;
          goto LABEL_16;
        }
      }
    }
    v11 = (__int64 *)P;
LABEL_11:
    while ( 1 )
    {
      v13 = v38;
      if ( (__int128 *)v38 == &v38 )
        break;
      if ( *(__int128 **)(v38 + 8) != &v38 || (v26 = *(_QWORD *)v38, *(_QWORD *)(*(_QWORD *)v38 + 8LL) != (_QWORD)v38) )
LABEL_72:
        __fastfail(3u);
      *(_QWORD *)&v38 = *(_QWORD *)v38;
      *(_QWORD *)(v26 + 8) = &v38;
      v27 = v13 - 144;
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 - 144 + 32), 1);
      *(_OWORD *)v28 = 0LL;
      *(_QWORD *)(v28 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v28, 0LL, 0LL);
      v29 = v12++;
      v11[v29] = v27;
      if ( (*(_DWORD *)(v27 + 140))-- != 1 )
        IppStartDadAnnouncementTimer(v24, v27, a2, 4LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v12 )
    {
      v31 = v11;
      v32 = v12;
      do
      {
        v33 = *v31;
        if ( (unsigned __int8)IppInterfaceDadEnabled(v24) && (*((_BYTE *)v24 + 411) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v33);
        IppDereferenceLocalAddress(v33);
        ++v31;
        --v32;
      }
      while ( v32 );
    }
    if ( P != v45 )
      ExFreePoolWithTag(P, 0);
    if ( v10 )
      goto LABEL_60;
LABEL_16:
    IppAddressSetTimeout(v24, a2);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v24 + 42))
      || *((_QWORD *)v24 + 41)
      || a3
      || (v24[90] & 1) != 0
      || *((_DWORD *)v24 + 79) > *((_DWORD *)v24 + 80)
      || *(_DWORD *)(*((_QWORD *)v24 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v24 + 43) + 60LL) )
    {
      LOBYTE(v14) = a3;
      IppNeighborSetTimeout(v24, a2, v14);
    }
    if ( *((_DWORD *)v24 + 123) || a4 )
    {
      LOBYTE(v14) = a4;
      Ipv4pRouterDiscoveryTimeout(v24, a2, v14);
    }
    if ( *((_DWORD *)v24 + 138) )
      IppLinkLocalAddressConfigurationTimeout(v24, a2);
    v15 = 2;
    v16 = v24 + 195;
    do
    {
      if ( *v16 && (int)(*v16 - a2) <= 0 )
        IppMulticastDiscoveryVersionTimeout(v24, (unsigned int)v15, a2);
      --v15;
      --v16;
    }
    while ( v15 >= 1 );
    v17 = *((_QWORD *)v24 + 92);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v17)
      || (v18 = (_QWORD *)(v17 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v17 + 24) + 1) + 7)), (_QWORD *)*v18 != v18) )
    {
      IppMulticastDiscoveryTimeout(v24, *((_QWORD *)v24 + 92), a2, 9LL);
    }
    v19 = *((_QWORD *)v24 + 93);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v19)
      || (v20 = (_QWORD *)(v19 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v19 + 24) + 1) + 7)), (_QWORD *)*v20 != v20) )
    {
      IppMulticastDiscoveryTimeout(v24, *((_QWORD *)v24 + 93), a2, 10LL);
    }
    v21 = *((_QWORD *)v24 + 94);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v21)
      || (v22 = (_QWORD *)(v21 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v21 + 24) + 1) + 7)), (_QWORD *)*v22 != v22) )
    {
      IppMulticastDiscoveryTimeout(v24, *((_QWORD *)v24 + 94), a2, 11LL);
    }
    memset(&v44, 0, sizeof(v44));
    _InterlockedAdd(SpinLock + 2, 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v44);
      _InterlockedAdd(SpinLock + 2, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
    }
    v23 = v24[102] & 1;
    if ( *((int *)v24 + 38) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v24 + 38, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v24 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v24);
    if ( v23 )
    {
      *((_DWORD *)SpinLock + 10) |= 1u;
      break;
    }
    v6 = (PKSPIN_LOCK)(SpinLock + 4);
  }
  _InterlockedDecrement(SpinLock + 2);
}
