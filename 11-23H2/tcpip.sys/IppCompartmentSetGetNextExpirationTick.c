/*
 * XREFs of IppCompartmentSetGetNextExpirationTick
 * Callers:
 *     IppTimerGetNextExpirationTick
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RtlUpdateNextExpirationTick
 */

__int64 __fastcall IppCompartmentSetGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 **v5; // r12
  __int64 *j; // rbx
  __int64 *v8; // rsi
  unsigned int LockArray_high; // r15d
  __int64 v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // esi
  __int64 v13; // r11
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  _DWORD *v16; // rax
  unsigned int v17; // edx
  __int64 v18; // r9
  _DWORD *v19; // rax
  unsigned int v20; // eax
  int v21; // edx
  _DWORD *v22; // rcx
  __int64 v23; // r15
  unsigned int NextExpirationTimerWheelTick; // r14d
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // r14
  unsigned int v28; // esi
  unsigned int v29; // ecx
  unsigned int v30; // edx
  __int64 v31; // r9
  unsigned int v32; // edx
  __int64 v33; // r9
  _DWORD *v34; // rax
  char v35; // si
  int v36; // edx
  _KLOCK_QUEUE_HANDLE v37; // [rsp+20h] [rbp-79h] BYREF
  _KLOCK_QUEUE_HANDLE v38; // [rsp+38h] [rbp-61h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v40; // [rsp+68h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE v41; // [rsp+80h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE v42; // [rsp+98h] [rbp-1h] BYREF
  unsigned int v43; // [rsp+100h] [rbp+67h] BYREF
  unsigned int v44; // [rsp+108h] [rbp+6Fh]
  unsigned int i; // [rsp+110h] [rbp+77h]

  v44 = a2;
  v2 = a1 + 19848;
  v43 = 0;
  memset(&v37, 0, sizeof(v37));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &v37);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
  }
  v4 = 0;
  for ( i = 0; v4 < *(_DWORD *)(a1 + 19836); i = v4 )
  {
    v5 = (__int64 **)(*(_QWORD *)(a1 + 19840) + 16LL * v4);
    for ( j = *v5; j != (__int64 *)v5; j = (__int64 *)*j )
    {
      _InterlockedIncrement((volatile signed __int32 *)j - 4);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
      v8 = j + 90;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v10 = ((LockArray_high & (_DWORD)j[91]) + 1LL) << 6;
      memset(&v38, 0, sizeof(v38));
      _InterlockedIncrement((volatile signed __int32 *)((char *)j + v10 + 720));
      if ( !KeTestSpinLock((PKSPIN_LOCK)j + 90) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v8 + v10));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)j + 90, &v38);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v8 + v10));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      }
      v11 = *((_DWORD *)j + 260);
      _InterlockedDecrement((volatile signed __int32 *)&v8[8 * (LockArray_high & (_DWORD)j[91]) + 8]);
      v12 = v43;
      v13 = *(j - 1);
      v14 = v43;
      v15 = v43;
      if ( v11 && (!v43 || (int)(v11 - v43) < 0) )
      {
        v16 = (_DWORD *)(v13 + 22960);
        v43 = v11;
        *(_DWORD *)(v13 + 22960) = 0;
        v12 = v11;
        v15 = v11;
LABEL_12:
        *v16 |= 1u;
        v14 = v15;
        goto LABEL_13;
      }
      v16 = (_DWORD *)(v13 + 22960);
      if ( v43 == v11 )
      {
        goto LABEL_12;
      }
LABEL_13:
      v17 = *((_DWORD *)j + 22);
      v18 = *(j - 1);
      if ( !v17 || v14 && (int)(v17 - v14) >= 0 )
      {
        v19 = (_DWORD *)(v18 + 22960);
        if ( v14 != v17 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        v19 = (_DWORD *)(v18 + 22960);
        v43 = *((_DWORD *)j + 22);
        *(_DWORD *)(v18 + 22960) = 0;
        v12 = v17;
      }
      *v19 |= 2u;
LABEL_17:
      v20 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(a1 + 344))(j + 12, v44, v14);
      if ( v20 && (!v12 || (int)(v20 - v12) < 0) )
      {
        v12 = v20;
        v43 = v20;
      }
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)j + 18, &LockHandle);
      v21 = 0;
      if ( *((int *)j + 38) >= 0 )
      {
        v22 = j + 26;
        do
        {
          while ( *v22 )
          {
            ;
          }
          ++v21;
          v22 += 16;
        }
        while ( v21 <= *((_DWORD *)j + 38) );
        v12 = v43;
      }
      v23 = j[59];
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v23);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v23) )
      {
        RtlSuspendTimerWheel(v23);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v25 = *(j - 1);
      if ( NextExpirationTimerWheelTick && (!v12 || (int)(NextExpirationTimerWheelTick - v12) < 0) )
      {
        v43 = NextExpirationTimerWheelTick;
        v12 = NextExpirationTimerWheelTick;
        *(_DWORD *)(v25 + 22960) = 0;
      }
      if ( v12 == NextExpirationTimerWheelTick )
      {
        *(_DWORD *)(v25 + 22960) |= 0x1000u;
      }
      v26 = j[83];
      memset(&v40, 0, sizeof(v40));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v26 + 16), &v40);
      while ( *(_DWORD *)(v26 + 24) )
      {
        ;
      }
      v27 = *(_QWORD *)(j[83] + 32);
      v28 = RtlGetNextExpirationTimerWheelTick(v27);
      if ( !v28 && !(unsigned __int8)RtlIsTimerWheelSuspended(v27) )
      {
        RtlSuspendTimerWheel(v27);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      v29 = v43;
      v30 = v43;
      v31 = *(j - 1);
      if ( v28 && (!v43 || (int)(v28 - v43) < 0) )
      {
        v29 = v28;
        *(_DWORD *)(v31 + 22960) = 0;
        v43 = v28;
        v30 = v28;
      }
      if ( v30 == v28 )
      {
        *(_DWORD *)(v31 + 22960) |= 0x2000u;
      }
      if ( (int *)*(j - 1) == &Ipv4Global )
      {
        memset(&v41, 0, sizeof(v41));
        _InterlockedIncrement((volatile signed __int32 *)j + 406);
        if ( !KeTestSpinLock((PKSPIN_LOCK)j + 202) )
        {
          _InterlockedDecrement((volatile signed __int32 *)j + 406);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)j + 202, &v41);
          _InterlockedIncrement((volatile signed __int32 *)j + 406);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
        }
        v32 = *((_DWORD *)j + 414);
        _InterlockedDecrement((volatile signed __int32 *)j + 406);
        v29 = v43;
      }
      else
      {
        v32 = 0;
      }
      v33 = *(j - 1);
      if ( !v32 || v29 && (int)(v32 - v29) >= 0 )
      {
        v34 = (_DWORD *)(v33 + 22960);
        if ( v29 != v32 )
        {
          goto LABEL_46;
        }
      }
      else
      {
        v34 = (_DWORD *)(v33 + 22960);
        v43 = v32;
        *(_DWORD *)(v33 + 22960) = 0;
      }
      *v34 |= 0x4000u;
LABEL_46:
      memset(&v42, 0, sizeof(v42));
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &v42);
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      }
      v35 = j[2] & 1;
      if ( *((int *)j - 4) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)j - 4, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem((PIO_WORKITEM)j[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, j - 6);
      }
      if ( v35 )
      {
        v36 = 1;
        if ( v44 != -1 )
        {
          v36 = v44 + 1;
        }
        RtlUpdateNextExpirationTick(&v43, v36);
        break;
      }
    }
    v4 = i + 1;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
  return v43;
}
