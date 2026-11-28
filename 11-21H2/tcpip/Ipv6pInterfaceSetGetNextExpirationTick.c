/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C006CA10
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C006D18C (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00C87F0 (Ipv6pRouterDnsGetNextExpirationTick.c)
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  int v2; // r12d
  volatile signed __int32 *v3; // rsi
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
  __int64 v15; // r15
  unsigned int v16; // r14d
  __int64 v17; // r9
  __int64 v18; // r9
  unsigned int v19; // r14d
  unsigned int *v20; // r15
  __int64 v21; // r12
  __int64 v22; // r9
  __int64 v23; // r14
  unsigned int v24; // r15d
  __int64 v25; // r14
  unsigned int v26; // r15d
  __int64 v27; // r14
  unsigned int v28; // edi
  unsigned int NextExpirationTick; // eax
  char v30; // di
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+48h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v44; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = a2;
  v3 = SpinLock;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = *((_DWORD *)v3 + 10);
  if ( (v4 & 1) != 0 )
  {
    *((_DWORD *)v3 + 10) = v4 & 0xFFFFFFFE;
    v5 = v2 + 1;
    v6 = v2 == -1;
LABEL_5:
    v44 = v5;
    if ( v6 )
      v44 = 1;
  }
  else
  {
    v44 = 0;
    v8 = (PKSPIN_LOCK)(v3 + 4);
    v9 = (PKSPIN_LOCK)*((_QWORD *)v3 + 2);
    while ( v9 != v8 )
    {
      v10 = (volatile signed __int32 *)(v9 - 22);
      _InterlockedAdd((volatile signed __int32 *)v9 - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      memset(&v32, 0, sizeof(v32));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v32);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v11 = *((_QWORD *)v10 + 90);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v11);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v11) )
        RtlSuspendTimerWheel(v11);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
      IppTimerTrackAndUpdateNextExpirationTick(
        *(_QWORD *)(*(_QWORD *)v10 + 40LL),
        3LL,
        &v44,
        NextExpirationTimerWheelTick);
      memset(&v33, 0, sizeof(v33));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v33);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v13 = *((_QWORD *)v10 + 89);
      v14 = RtlGetNextExpirationTimerWheelTick(v13);
      if ( !v14 && !(unsigned __int8)RtlIsTimerWheelSuspended(v13) )
        RtlSuspendTimerWheel(v13);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 2LL, &v44, v14);
      memset(&v34, 0, sizeof(v34));
      _InterlockedAdd(v10 + 76, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10 + 37) )
      {
        _InterlockedDecrement(v10 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10 + 37, &v34);
        _InterlockedAdd(v10 + 76, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
      }
      if ( *((_DWORD *)v10 + 89) > 0x1F4u )
        *((_DWORD *)v10 + 90) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v10 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v10 + 43) + 60LL)
        || (v10[90] & 1) != 0
        || *((_QWORD *)v10 + 41) )
      {
        v16 = v2 + 1;
        if ( v2 == -1 )
          v16 = 1;
      }
      else
      {
        v15 = *((_QWORD *)v10 + 42);
        v16 = RtlGetNextExpirationTimerWheelTick(v15);
        if ( v16 || (unsigned __int8)RtlIsTimerWheelSuspended(v15) )
        {
          if ( v16 )
          {
            if ( (int)(v16 - v2) <= 0 )
            {
              v16 = v2 + 1;
              if ( v2 == -1 )
                v16 = 1;
            }
          }
        }
        else
        {
          RtlSuspendTimerWheel(v15);
        }
      }
      _InterlockedDecrement(v10 + 76);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 4LL, &v44, v16);
      memset(&v35, 0, sizeof(v35));
      _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
      if ( !KeTestSpinLock(v9 + 27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v9 + 56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v35);
        _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
      }
      v17 = *((unsigned int *)v10 + 123);
      _InterlockedDecrement(v10 + 100);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 5LL, &v44, v17);
      memset(&v36, 0, sizeof(v36));
      _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
      if ( !KeTestSpinLock(v9 + 27) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v9 + 56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v36);
        _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
      }
      v18 = *((unsigned int *)v10 + 138);
      _InterlockedDecrement(v10 + 100);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 6LL, &v44, v18);
      v19 = 8;
      v20 = (unsigned int *)(v10 + 193);
      v21 = 2LL;
      do
      {
        memset(&v37, 0, sizeof(v37));
        _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
        if ( !KeTestSpinLock(v9 + 27) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v9 + 56);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v37);
          _InterlockedAdd((volatile signed __int32 *)v9 + 56, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
        }
        v22 = *v20;
        _InterlockedDecrement(v10 + 100);
        IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), v19--, &v44, v22);
        --v20;
        --v21;
      }
      while ( v21 );
      v3 = SpinLock;
      v23 = *((_QWORD *)v10 + 91);
      memset(&v38, 0, sizeof(v38));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v38);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v24 = RtlGetNextExpirationTimerWheelTick(v23);
      if ( !v24 && !(unsigned __int8)RtlIsTimerWheelSuspended(v23) )
        RtlSuspendTimerWheel(v23);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 9LL, &v44, v24);
      v25 = *((_QWORD *)v10 + 92);
      memset(&v39, 0, sizeof(v39));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v39);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v26 = RtlGetNextExpirationTimerWheelTick(v25);
      if ( !v26 && !(unsigned __int8)RtlIsTimerWheelSuspended(v25) )
        RtlSuspendTimerWheel(v25);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 10LL, &v44, v26);
      v27 = *((_QWORD *)v10 + 93);
      memset(&v40, 0, sizeof(v40));
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v9 + 27, &v40);
      while ( *((_DWORD *)v9 + 56) )
        ;
      v28 = RtlGetNextExpirationTimerWheelTick(v27);
      if ( !v28 && !(unsigned __int8)RtlIsTimerWheelSuspended(v27) )
        RtlSuspendTimerWheel(v27);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 11LL, &v44, v28);
      NextExpirationTick = Ipv6pRouterDnsGetNextExpirationTick(v9 - 22);
      IppTimerTrackAndUpdateNextExpirationTick(*(_QWORD *)(*(_QWORD *)v10 + 40LL), 18LL, &v44, NextExpirationTick);
      memset(&v41, 0, sizeof(v41));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v41);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v30 = v10[102] & 1;
      if ( *((int *)v10 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v10 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v10 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v9 - 22);
      if ( v30 )
      {
        v6 = a2 == -1;
        v5 = a2 + 1;
        goto LABEL_5;
      }
      v9 = (PKSPIN_LOCK)*v9;
      v8 = (PKSPIN_LOCK)(SpinLock + 4);
      v2 = a2;
    }
  }
  _InterlockedDecrement(v3 + 2);
  return v44;
}
