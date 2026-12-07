/*
 * XREFs of Ipv4pInterfaceSetGetNextExpirationTick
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
  __int64 v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // r12
  unsigned int v16; // esi
  __int64 v17; // rcx
  char v18; // si
  volatile signed __int32 *v20; // rdi
  __int64 v21; // r13
  __int64 v22; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v24; // rcx
  __int64 v25; // r12
  unsigned int v26; // esi
  __int64 v27; // rcx
  int v28; // r12d
  int v29; // esi
  __int64 v30; // rcx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  unsigned int v33; // ecx
  __int64 v34; // rdx
  char v35; // si
  unsigned int *v36; // r12
  __int64 v37; // r15
  unsigned int v38; // ecx
  __int64 v39; // rdx
  _KLOCK_QUEUE_HANDLE v40; // [rsp+20h] [rbp-E0h] BYREF
  _KLOCK_QUEUE_HANDLE v41; // [rsp+38h] [rbp-C8h] BYREF
  _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-B0h] BYREF
  _KLOCK_QUEUE_HANDLE v43; // [rsp+68h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE v44; // [rsp+80h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v45; // [rsp+98h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v46; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v48; // [rsp+E0h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE v49; // [rsp+F8h] [rbp-8h] BYREF
  _KLOCK_QUEUE_HANDLE v50; // [rsp+110h] [rbp+10h] BYREF
  __int64 v53; // [rsp+190h] [rbp+90h]
  PKSPIN_LOCK *v54; // [rsp+198h] [rbp+98h]

  v3 = SpinLock;
  memset(&v40, 0, sizeof(v40));
  v4 = 1;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v40);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
  }
  v5 = *((_DWORD *)v3 + 10);
  if ( (v5 & 1) == 0 )
  {
    v6 = (PKSPIN_LOCK)(v3 + 4);
    v7 = 0;
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v54 )
    {
      v54 = (PKSPIN_LOCK *)i;
      if ( i == v6 )
      {
        goto LABEL_36;
      }
      v20 = (volatile signed __int32 *)(i - 22);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v21 = (__int64)(i + 27);
      memset(&v41, 0, sizeof(v41));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v41);
      while ( *(_DWORD *)(v21 + 8) )
      {
        ;
      }
      v22 = *((_QWORD *)v20 + 89);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v22);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v22) )
      {
        RtlSuspendTimerWheel(v22);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      v24 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        *(_DWORD *)(v24 + 22960) = 0;
        v7 = NextExpirationTimerWheelTick;
      }
      if ( v7 == NextExpirationTimerWheelTick )
      {
        *(_DWORD *)(v24 + 22960) |= 4u;
      }
      memset(&v42, 0, sizeof(v42));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v42);
      while ( *(_DWORD *)(v21 + 8) )
      {
        ;
      }
      v25 = *((_QWORD *)v20 + 90);
      v26 = RtlGetNextExpirationTimerWheelTick(v25);
      if ( !v26 && !(unsigned __int8)RtlIsTimerWheelSuspended(v25) )
      {
        RtlSuspendTimerWheel(v25);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      v27 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( v26 && (!v7 || (int)(v26 - v7) < 0) )
      {
        *(_DWORD *)(v27 + 22960) = 0;
        v7 = v26;
      }
      if ( v7 == v26 )
      {
        *(_DWORD *)(v27 + 22960) |= 0x40000u;
      }
      memset(&v43, 0, sizeof(v43));
      _InterlockedAdd(v20 + 76, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v20 + 37) )
      {
        _InterlockedDecrement(v20 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 37, &v43);
        _InterlockedAdd(v20 + 76, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      if ( *((_DWORD *)v20 + 89) > 0x1F4u )
      {
        *((_DWORD *)v20 + 90) |= 1u;
      }
      if ( *(_DWORD *)(*((_QWORD *)v20 + 43) + 56LL) > *(_DWORD *)(*((_QWORD *)v20 + 43) + 60LL)
        || (v20[90] & 1) != 0
        || *((_QWORD *)v20 + 41) )
      {
        v29 = a2 + 1;
        if ( a2 == -1 )
        {
          v29 = 1;
        }
      }
      else
      {
        v53 = *((_QWORD *)v20 + 42);
        v28 = RtlGetNextExpirationTimerWheelTick(v53);
        v29 = v28;
        if ( v28 || (unsigned __int8)RtlIsTimerWheelSuspended(v53) )
        {
          if ( v28 )
          {
            if ( v28 - a2 <= 0 )
            {
              v29 = a2 + 1;
              if ( a2 == -1 )
              {
                v29 = 1;
              }
            }
          }
        }
        else
        {
          RtlSuspendTimerWheel(v53);
        }
      }
      _InterlockedDecrement(v20 + 76);
      v30 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( !v29 || v7 && (int)(v29 - v7) >= 0 )
      {
        if ( v7 != v29 )
        {
          goto LABEL_66;
        }
      }
      else
      {
        *(_DWORD *)(v30 + 22960) = 0;
        v7 = v29;
      }
      *(_DWORD *)(v30 + 22960) |= 0x10u;
LABEL_66:
      memset(&v44, 0, sizeof(v44));
      _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v44);
        _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v31 = *((_DWORD *)v20 + 123);
      _InterlockedDecrement(v20 + 100);
      v32 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( !v31 || v7 && (int)(v31 - v7) >= 0 )
      {
        if ( v7 != v31 )
        {
          goto LABEL_70;
        }
      }
      else
      {
        *(_DWORD *)(v32 + 22960) = 0;
        v7 = v31;
      }
      *(_DWORD *)(v32 + 22960) |= 0x20u;
LABEL_70:
      memset(&v45, 0, sizeof(v45));
      _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v45);
        _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v33 = *((_DWORD *)v20 + 138);
      _InterlockedDecrement(v20 + 100);
      v34 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( v33 && (!v7 || (int)(v33 - v7) < 0) )
      {
        *(_DWORD *)(v34 + 22960) = 0;
        v7 = v33;
LABEL_83:
        *(_DWORD *)(v34 + 22960) |= 0x40u;
        goto LABEL_74;
      }
      if ( v7 == v33 )
      {
        goto LABEL_83;
      }
LABEL_74:
      v35 = 8;
      v36 = (unsigned int *)(v20 + 195);
      v37 = 2LL;
      do
      {
        memset(&v46, 0, sizeof(v46));
        _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v21) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v21 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v46);
          _InterlockedAdd((volatile signed __int32 *)(v21 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
        }
        v38 = *v36;
        _InterlockedDecrement(v20 + 100);
        v39 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
        if ( !v38 || v7 && (int)(v38 - v7) >= 0 )
        {
          if ( v7 != v38 )
          {
            goto LABEL_79;
          }
        }
        else
        {
          *(_DWORD *)(v39 + 22960) = 0;
          v7 = v38;
        }
        *(_DWORD *)(v39 + 22960) |= 1 << v35;
LABEL_79:
        --v35;
        --v36;
        --v37;
      }
      while ( v37 );
      v3 = SpinLock;
      v9 = *((_QWORD *)v20 + 92);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &LockHandle);
      while ( *(_DWORD *)(v21 + 8) )
      {
        ;
      }
      v10 = RtlGetNextExpirationTimerWheelTick(v9);
      if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(v9) )
      {
        RtlSuspendTimerWheel(v9);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( v10 && (!v7 || (int)(v10 - v7) < 0) )
      {
        *(_DWORD *)(v11 + 22960) = 0;
        v7 = v10;
      }
      if ( v7 == v10 )
      {
        *(_DWORD *)(v11 + 22960) |= 0x200u;
      }
      v12 = *((_QWORD *)v20 + 93);
      memset(&v48, 0, sizeof(v48));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v48);
      while ( *(_DWORD *)(v21 + 8) )
      {
        ;
      }
      v13 = RtlGetNextExpirationTimerWheelTick(v12);
      if ( !v13 && !(unsigned __int8)RtlIsTimerWheelSuspended(v12) )
      {
        RtlSuspendTimerWheel(v12);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
      v14 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( v13 && (!v7 || (int)(v13 - v7) < 0) )
      {
        *(_DWORD *)(v14 + 22960) = 0;
        v7 = v13;
      }
      if ( v7 == v13 )
      {
        *(_DWORD *)(v14 + 22960) |= 0x400u;
      }
      v15 = *((_QWORD *)v20 + 94);
      memset(&v49, 0, sizeof(v49));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v21, &v49);
      while ( *(_DWORD *)(v21 + 8) )
      {
        ;
      }
      v16 = RtlGetNextExpirationTimerWheelTick(v15);
      if ( !v16 && !(unsigned __int8)RtlIsTimerWheelSuspended(v15) )
      {
        RtlSuspendTimerWheel(v15);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
      v17 = *(_QWORD *)(*(_QWORD *)v20 + 40LL);
      if ( v16 && (!v7 || (int)(v16 - v7) < 0) )
      {
        *(_DWORD *)(v17 + 22960) = 0;
        v7 = v16;
      }
      if ( v7 == v16 )
      {
        *(_DWORD *)(v17 + 22960) |= 0x800u;
      }
      memset(&v50, 0, sizeof(v50));
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v50);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
      }
      v18 = v20[102] & 1;
      if ( *((int *)v20 + 38) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd(v20 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v20 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v20);
      }
      if ( v18 )
      {
        v7 = a2 + 1;
        if ( a2 != -1 )
        {
          goto LABEL_36;
        }
        goto LABEL_101;
      }
      v6 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  *((_DWORD *)v3 + 10) = v5 & 0xFFFFFFFE;
  if ( a2 != -1 )
  {
    v4 = a2 + 1;
  }
LABEL_101:
  v7 = v4;
LABEL_36:
  _InterlockedDecrement(v3 + 2);
  return v7;
}
