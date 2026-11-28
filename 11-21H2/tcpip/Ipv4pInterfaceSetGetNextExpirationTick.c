/*
 * XREFs of Ipv4pInterfaceSetGetNextExpirationTick @ 0x1C0084050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  volatile signed __int32 *v3; // r15
  int v4; // r14d
  int v5; // eax
  PKSPIN_LOCK v6; // rcx
  unsigned int v7; // ebx
  PKSPIN_LOCK i; // rax
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r13
  __int64 v11; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v13; // rcx
  __int64 v14; // r12
  int v15; // esi
  __int64 v16; // rcx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  char v21; // si
  unsigned int *v22; // r12
  __int64 v23; // r15
  unsigned int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // r12
  unsigned int v27; // esi
  __int64 v28; // rcx
  __int64 v29; // r12
  unsigned int v30; // esi
  __int64 v31; // rcx
  __int64 v32; // r12
  unsigned int v33; // esi
  __int64 v34; // rcx
  char v35; // si
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+F8h] [rbp-8h] BYREF
  PKSPIN_LOCK *v49; // [rsp+178h] [rbp+78h]

  v3 = SpinLock;
  memset(&v37, 0, sizeof(v37));
  v4 = 1;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v37);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
  }
  v5 = *((_DWORD *)v3 + 10);
  if ( (v5 & 1) == 0 )
  {
    v6 = (PKSPIN_LOCK)(v3 + 4);
    v7 = 0;
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v49 )
    {
      v49 = (PKSPIN_LOCK *)i;
      if ( i == v6 )
        goto LABEL_72;
      v9 = (volatile signed __int32 *)(i - 22);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v10 = (__int64)(i + 27);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v11 = *((_QWORD *)v9 + 89);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v11);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v11) )
        RtlSuspendTimerWheel(v11);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v13 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        *(_DWORD *)(v13 + 22952) = 0;
        v7 = NextExpirationTimerWheelTick;
      }
      if ( v7 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v13 + 22952) |= 4u;
      memset(&v39, 0, sizeof(v39));
      _InterlockedAdd(v9 + 76, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9 + 37) )
      {
        _InterlockedDecrement(v9 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9 + 37, &v39);
        _InterlockedAdd(v9 + 76, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      if ( *((_DWORD *)v9 + 89) > 0x1F4u )
        *((_DWORD *)v9 + 90) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v9 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v9 + 43) + 60LL)
        || (v9[90] & 1) != 0
        || *((_QWORD *)v9 + 41) )
      {
        v15 = a2 + 1;
        if ( a2 == -1 )
          v15 = 1;
      }
      else
      {
        v14 = *((_QWORD *)v9 + 42);
        v15 = RtlGetNextExpirationTimerWheelTick(v14);
        if ( v15 || (unsigned __int8)RtlIsTimerWheelSuspended(v14) )
        {
          if ( v15 )
          {
            if ( v15 - a2 <= 0 )
            {
              v15 = a2 + 1;
              if ( a2 == -1 )
                v15 = 1;
            }
          }
        }
        else
        {
          RtlSuspendTimerWheel(v14);
        }
      }
      _InterlockedDecrement(v9 + 76);
      v16 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v15 && (!v7 || (int)(v15 - v7) < 0) )
      {
        *(_DWORD *)(v16 + 22952) = 0;
        v7 = v15;
      }
      if ( v7 == v15 )
        *(_DWORD *)(v16 + 22952) |= 0x10u;
      memset(&v40, 0, sizeof(v40));
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v40);
        _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v17 = *((_DWORD *)v9 + 123);
      _InterlockedDecrement(v9 + 100);
      v18 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( !v17 || v7 && (int)(v17 - v7) >= 0 )
      {
        if ( v7 != v17 )
          goto LABEL_30;
      }
      else
      {
        *(_DWORD *)(v18 + 22952) = 0;
        v7 = v17;
      }
      *(_DWORD *)(v18 + 22952) |= 0x20u;
LABEL_30:
      memset(&v41, 0, sizeof(v41));
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v41);
        _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v19 = *((_DWORD *)v9 + 138);
      _InterlockedDecrement(v9 + 100);
      v20 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v19 && (!v7 || (int)(v19 - v7) < 0) )
      {
        *(_DWORD *)(v20 + 22952) = 0;
        v7 = v19;
LABEL_75:
        *(_DWORD *)(v20 + 22952) |= 0x40u;
        goto LABEL_34;
      }
      if ( v7 == v19 )
        goto LABEL_75;
LABEL_34:
      v21 = 8;
      v22 = (unsigned int *)(v9 + 193);
      v23 = 2LL;
      do
      {
        memset(&v42, 0, sizeof(v42));
        _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v42);
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        }
        v24 = *v22;
        _InterlockedDecrement(v9 + 100);
        v25 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
        if ( !v24 || v7 && (int)(v24 - v7) >= 0 )
        {
          if ( v7 != v24 )
            goto LABEL_39;
        }
        else
        {
          *(_DWORD *)(v25 + 22952) = 0;
          v7 = v24;
        }
        *(_DWORD *)(v25 + 22952) |= 1 << v21;
LABEL_39:
        --v21;
        --v22;
        --v23;
      }
      while ( v23 );
      v3 = SpinLock;
      v26 = *((_QWORD *)v9 + 91);
      memset(&v43, 0, sizeof(v43));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v43);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v27 = RtlGetNextExpirationTimerWheelTick(v26);
      if ( !v27 && !(unsigned __int8)RtlIsTimerWheelSuspended(v26) )
        RtlSuspendTimerWheel(v26);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      v28 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v27 && (!v7 || (int)(v27 - v7) < 0) )
      {
        *(_DWORD *)(v28 + 22952) = 0;
        v7 = v27;
      }
      if ( v7 == v27 )
        *(_DWORD *)(v28 + 22952) |= 0x200u;
      v29 = *((_QWORD *)v9 + 92);
      memset(&v44, 0, sizeof(v44));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v44);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v30 = RtlGetNextExpirationTimerWheelTick(v29);
      if ( !v30 && !(unsigned __int8)RtlIsTimerWheelSuspended(v29) )
        RtlSuspendTimerWheel(v29);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      v31 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v30 && (!v7 || (int)(v30 - v7) < 0) )
      {
        *(_DWORD *)(v31 + 22952) = 0;
        v7 = v30;
      }
      if ( v7 == v30 )
        *(_DWORD *)(v31 + 22952) |= 0x400u;
      v32 = *((_QWORD *)v9 + 93);
      memset(&v45, 0, sizeof(v45));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v45);
      while ( *(_DWORD *)(v10 + 8) )
        ;
      v33 = RtlGetNextExpirationTimerWheelTick(v32);
      if ( !v33 && !(unsigned __int8)RtlIsTimerWheelSuspended(v32) )
        RtlSuspendTimerWheel(v32);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      v34 = *(_QWORD *)(*(_QWORD *)v9 + 40LL);
      if ( v33 && (!v7 || (int)(v33 - v7) < 0) )
      {
        *(_DWORD *)(v34 + 22952) = 0;
        v7 = v33;
      }
      if ( v7 == v33 )
        *(_DWORD *)(v34 + 22952) |= 0x800u;
      memset(&v46, 0, sizeof(v46));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v46);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
      }
      v35 = v9[102] & 1;
      if ( *((int *)v9 + 38) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v9 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v9 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v9);
      if ( v35 )
      {
        v7 = a2 + 1;
        if ( a2 != -1 )
          goto LABEL_72;
        goto LABEL_90;
      }
      v6 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  *((_DWORD *)v3 + 10) = v5 & 0xFFFFFFFE;
  if ( a2 != -1 )
    v4 = a2 + 1;
LABEL_90:
  v7 = v4;
LABEL_72:
  _InterlockedDecrement(v3 + 2);
  return v7;
}
