/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C00807A0
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C0080FF8 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00D4390 (Ipv6pRouterDnsGetNextExpirationTick.c)
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  int v2; // r12d
  int v4; // eax
  unsigned int v5; // eax
  bool v6; // zf
  PKSPIN_LOCK v8; // rax
  PKSPIN_LOCK v9; // r13
  volatile signed __int32 *v10; // rbx
  __int64 v11; // r14
  unsigned int NextExpirationTimerWheelTick; // r15d
  __int64 v13; // r14
  unsigned int v14; // r15d
  __int64 v15; // r14
  unsigned int v16; // r15d
  __int64 v17; // r12
  unsigned int v18; // r15d
  unsigned int v19; // r14d
  __int64 v20; // r9
  __int64 v21; // r9
  unsigned int v22; // r14d
  unsigned int *v23; // r15
  __int64 v24; // r12
  __int64 v25; // r9
  __int64 v26; // r14
  unsigned int v27; // r15d
  __int64 v28; // r14
  unsigned int v29; // r15d
  __int64 v30; // r14
  unsigned int v31; // edi
  unsigned int NextExpirationTick; // eax
  char v33; // di
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+48h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v46; // [rsp+190h] [rbp+90h] BYREF
  int v47; // [rsp+198h] [rbp+98h]

  v47 = a2;
  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedAdd(SpinLock + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = *((_DWORD *)SpinLock + 10);
  if ( (v4 & 1) != 0 )
  {
    *((_DWORD *)SpinLock + 10) = v4 & 0xFFFFFFFE;
    v5 = v2 + 1;
    v6 = v2 == -1;
LABEL_5:
    v46 = v5;
    if ( v6 )
      v46 = 1;
  }
  else
  {
    v46 = 0;
    v8 = (PKSPIN_LOCK)(SpinLock + 4);
    v9 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 2);
    while ( v9 != v8 )
    {
      v10 = (volatile signed __int32 *)(v9 - 22);
      _InterlockedAdd((volatile signed __int32 *)v9 - 6, 1u);
      _InterlockedDecrement(SpinLock + 2);
      memset(&v35, 0, sizeof(v35));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v35);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v11 = *((_QWORD *)v10 + 91);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v11);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v11) )
        RtlSuspendTimerWheel(v11);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
      IppTimerTrackAndUpdateNextExpirationTick(
        *(_QWORD *)(*(_QWORD *)v10 + 40LL),
        3LL,
        &v46,
        NextExpirationTimerWheelTick);
      memset(&v36, 0, sizeof(v36));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v36);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v13 = *((_QWORD *)v10 + 89);
      v14 = RtlGetNextExpirationTimerWheelTick(v13);
      if ( !v14 && !(unsigned __int8)RtlIsTimerWheelSuspended(v13) )
        RtlSuspendTimerWheel(v13);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 2LL, &v46, v14);
      memset(&v37, 0, sizeof(v37));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v37);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v15 = *((_QWORD *)v10 + 90);
      v16 = RtlGetNextExpirationTimerWheelTick(v15);
      if ( !v16 && !(unsigned __int8)RtlIsTimerWheelSuspended(v15) )
        RtlSuspendTimerWheel(v15);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 18LL, &v46, v16);
      memset(&v38, 0, sizeof(v38));
      _InterlockedAdd(v10 + 76, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10 + 37) )
      {
        _InterlockedDecrement(v10 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10 + 37, &v38);
        _InterlockedAdd(v10 + 76, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      }
      if ( *((_DWORD *)v10 + 89) > 0x1F4u )
        *((_DWORD *)v10 + 90) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v10 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v10 + 43) + 60LL)
        || (v10[90] & 1) != 0
        || *((_QWORD *)v10 + 41) )
      {
        v19 = v2 + 1;
        if ( v2 == -1 )
          v19 = 1;
      }
      else
      {
        v17 = *((_QWORD *)v10 + 42);
        v18 = RtlGetNextExpirationTimerWheelTick(v17);
        v19 = v18;
        if ( v18 || (unsigned __int8)RtlIsTimerWheelSuspended(v17) )
        {
          if ( v18 )
          {
            if ( (int)(v18 - v47) <= 0 )
            {
              v19 = v47 + 1;
              if ( v47 == -1 )
                v19 = 1;
            }
          }
        }
        else
        {
          RtlSuspendTimerWheel(v17);
        }
      }
      _InterlockedDecrement(v10 + 76);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 4LL, &v46, v19);
      memset(&v39, 0, sizeof(v39));
      _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
      if ( !KeTestSpinLock(v9 + 27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v9 + 56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v39);
        _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      v20 = *((unsigned int *)v10 + 123);
      _InterlockedDecrement(v10 + 100);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 5LL, &v46, v20);
      memset(&v40, 0, sizeof(v40));
      _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
      if ( !KeTestSpinLock(v9 + 27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v9 + 56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v40);
        _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v21 = *((unsigned int *)v10 + 138);
      _InterlockedDecrement(v10 + 100);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 6LL, &v46, v21);
      v22 = 8;
      v23 = (unsigned int *)(v10 + 195);
      v24 = 2LL;
      do
      {
        memset(&v41, 0, sizeof(v41));
        _InterlockedIncrement((volatile signed __int32 *)v9 + 56);
        if ( !KeTestSpinLock(v9 + 27) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v9 + 56);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v41);
          _InterlockedIncrement((volatile signed __int32 *)v9 + 56);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
        }
        v25 = *v23;
        _InterlockedDecrement(v10 + 100);
        IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), v22--, &v46, v25);
        --v23;
        --v24;
      }
      while ( v24 );
      v26 = *((_QWORD *)v10 + 92);
      memset(&v42, 0, sizeof(v42));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v42);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v27 = RtlGetNextExpirationTimerWheelTick(v26);
      if ( !v27 && !(unsigned __int8)RtlIsTimerWheelSuspended(v26) )
        RtlSuspendTimerWheel(v26);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 9LL, &v46, v27);
      v28 = *((_QWORD *)v10 + 93);
      memset(&v43, 0, sizeof(v43));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v43);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v29 = RtlGetNextExpirationTimerWheelTick(v28);
      if ( !v29 && !(unsigned __int8)RtlIsTimerWheelSuspended(v28) )
        RtlSuspendTimerWheel(v28);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 10LL, &v46, v29);
      v30 = *((_QWORD *)v10 + 94);
      memset(&v44, 0, sizeof(v44));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v44);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v31 = RtlGetNextExpirationTimerWheelTick(v30);
      if ( !v31 && !(unsigned __int8)RtlIsTimerWheelSuspended(v30) )
        RtlSuspendTimerWheel(v30);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 11LL, &v46, v31);
      NextExpirationTick = Ipv6pRouterDnsGetNextExpirationTick(v9 - 22);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 19LL, &v46, NextExpirationTick);
      memset(&v45, 0, sizeof(v45));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v45);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v33 = v10[102] & 1;
      if ( *((int *)v10 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v10 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v10 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v9 - 22);
      if ( v33 )
      {
        v6 = v47 == -1;
        v5 = v47 + 1;
        goto LABEL_5;
      }
      v9 = (PKSPIN_LOCK)*v9;
      v8 = (PKSPIN_LOCK)(SpinLock + 4);
      v2 = v47;
    }
  }
  _InterlockedDecrement(SpinLock + 2);
  return v46;
}
