/*
 * XREFs of IppEnumerateAllAddresses
 * Callers:
 *     IpEnumerateAllAnycastAddresses
 *     IpEnumerateAllMulticastAddresses
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateInterfaceAddresses
 *     IppGetNextInterface
 *     memcmp
 */

__int64 __fastcall IppEnumerateAllAddresses(int a1, __int64 *a2)
{
  __int64 *v2; // r12
  int v3; // r8d
  int v4; // r8d
  __int64 k; // r15
  int ThreadObjectCompartmentId; // edi
  __int64 v7; // r13
  KIRQL v8; // si
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  int v12; // edi
  volatile signed __int32 *v13; // rbx
  _QWORD *NextInterface; // r14
  KIRQL v15; // si
  _QWORD **v16; // rcx
  _QWORD *j; // rax
  __int64 v18; // rdi
  _QWORD **v19; // rsi
  KIRQL v20; // r15
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  PVOID *v24; // rbx
  int v25; // edi
  volatile signed __int32 *v26; // rbx
  KIRQL v27; // si
  _QWORD **v28; // rcx
  _QWORD *m; // rax
  __int64 v30; // rdi
  _QWORD **v31; // r12
  _QWORD *n; // r15
  _QWORD *v33; // rsi
  int v34; // eax
  bool v35; // cc
  __int64 *p_Buf2; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  unsigned int v43; // [rsp+3Ch] [rbp-95h] BYREF
  int v44; // [rsp+40h] [rbp-91h]
  int v45; // [rsp+48h] [rbp-89h]
  int v46; // [rsp+4Ch] [rbp-85h]
  __int64 Buf2; // [rsp+50h] [rbp-81h] BYREF
  __int64 v48; // [rsp+58h] [rbp-79h]
  __int64 *v49; // [rsp+60h] [rbp-71h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-69h] BYREF
  _KLOCK_QUEUE_HANDLE v51; // [rsp+80h] [rbp-51h] BYREF
  _KLOCK_QUEUE_HANDLE v52; // [rsp+98h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE v53; // [rsp+B0h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE v54; // [rsp+C8h] [rbp-9h] BYREF
  _BYTE v55[24]; // [rsp+E0h] [rbp+Fh] BYREF

  v43 = 0;
  v2 = a2;
  v44 = 0;
  v3 = *((_DWORD *)a2 + 8);
  v49 = a2;
  v45 = a1;
  if ( !v3 )
  {
    return 3221225474LL;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v46 = *((_DWORD *)a2 + 22);
  k = *(_QWORD *)(*a2 + 32);
  memset(v55, 0, sizeof(v55));
  v48 = k;
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v55, (__int64)&v55[4]);
  ThreadObjectCompartmentId = *(_DWORD *)&v55[4];
  if ( !*(_DWORD *)&v55[4] )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v7 = k + 19848;
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(k + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(k + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(k + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(k + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(k + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(k + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(k + 19836) - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_11;
    }
  }
  v11 = 0LL;
LABEL_11:
  _InterlockedDecrement((volatile signed __int32 *)(k + 19856));
  KeLowerIrql(v8);
  if ( v11 )
  {
    *(_OWORD *)&v55[8] = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
    }
  }
  v12 = *(_DWORD *)&v55[4];
  if ( *(_QWORD *)v55 == 0x1FFFFFFFFLL )
  {
    p_Buf2 = 0LL;
    goto LABEL_102;
  }
  v13 = 0LL;
  NextInterface = 0LL;
  if ( *(_DWORD *)v55 == -1 )
  {
    v18 = k + 19864;
  }
  else
  {
    if ( !*(_DWORD *)&v55[4] )
    {
      v12 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v15 = KfRaiseIrql(2u);
    memset(&v51, 0, sizeof(v51));
    _InterlockedIncrement((volatile signed __int32 *)(k + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(k + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(k + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(k + 19848), &v51);
      _InterlockedIncrement((volatile signed __int32 *)(k + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
    }
    v16 = (_QWORD **)(*(_QWORD *)(k + 19840) + 16LL * (v12 & (unsigned int)(*(_DWORD *)(k + 19836) - 1)));
    for ( j = *v16; j != v16; j = (_QWORD *)*j )
    {
      v13 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v12 )
      {
        _InterlockedIncrement(v13 + 8);
        goto LABEL_25;
      }
    }
    v13 = 0LL;
LABEL_25:
    _InterlockedDecrement((volatile signed __int32 *)(k + 19856));
    KeLowerIrql(v15);
    if ( !v13 )
    {
      goto LABEL_78;
    }
    v18 = (__int64)(v13 + 36);
  }
  v19 = (_QWORD **)(v18 + 16);
  v20 = KfRaiseIrql(2u);
  memset(&v52, 0, sizeof(v52));
  _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v52);
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
  }
  v21 = *v19;
  if ( *v19 != v19 )
  {
    if ( v13 )
    {
      v22 = v21 - 22;
    }
    else
    {
      while ( 1 )
      {
        v22 = v21 - 20;
        v38 = *(v21 - 20);
        v39 = *(_QWORD *)(v38 + 4) - *(_QWORD *)&v55[8];
        if ( !v39 )
        {
          v39 = *(_QWORD *)(v38 + 12) - *(_QWORD *)&v55[16];
        }
        if ( !v39 )
        {
          break;
        }
        v21 = (_QWORD *)*v21;
        if ( v21 == v19 )
        {
          goto LABEL_33;
        }
      }
    }
    NextInterface = v22;
    _InterlockedIncrement((volatile signed __int32 *)v22 + 38);
  }
LABEL_33:
  _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
  KeLowerIrql(v20);
  if ( v13 )
  {
    if ( *((int *)v13 + 8) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v13 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v13);
    }
  }
LABEL_43:
  for ( k = v48; ; NextInterface = IppGetNextInterface(k, p_Buf2) )
  {
    if ( !NextInterface )
    {
      goto LABEL_78;
    }
    Buf2 = NextInterface[2];
    if ( v45 == 1 )
    {
      v23 = 608LL;
    }
    else if ( v45 == 2 )
    {
      v23 = 632LL;
    }
    else
    {
      v23 = v45 == 4 ? 656LL : 680LL;
    }
    v24 = (PVOID *)((char *)NextInterface + v23);
    if ( v46 )
    {
      v34 = IppEnumerateInterfaceAddresses((__int64)NextInterface, v24, v45, v2, &v43);
      v35 = *((_DWORD *)NextInterface + 38) <= 0;
      v44 = v34;
      if ( v35 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)NextInterface + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          (PIO_WORKITEM)NextInterface[18],
          IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          NextInterface);
      }
      if ( v44 < 0 )
      {
        goto LABEL_78;
      }
    }
    else
    {
      if ( *((int *)NextInterface + 38) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)NextInterface + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          (PIO_WORKITEM)NextInterface[18],
          IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          NextInterface);
      }
      if ( v43 + *((_DWORD *)v24 + 4) < v43 )
      {
        v43 = -1;
        v44 = -1073741675;
        goto LABEL_78;
      }
      v43 += *((_DWORD *)v24 + 4);
    }
    v25 = *(_DWORD *)&v55[4];
    if ( *(_QWORD *)v55 != 0x1FFFFFFFFLL )
    {
      break;
    }
    p_Buf2 = &Buf2;
LABEL_102:
    ;
  }
  v26 = 0LL;
  NextInterface = 0LL;
  if ( *(_DWORD *)v55 == -1 )
  {
    v30 = k + 19864;
    goto LABEL_66;
  }
  if ( !*(_DWORD *)&v55[4] )
  {
    v25 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v27 = KfRaiseIrql(2u);
  memset(&v53, 0, sizeof(v53));
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &v53);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
  }
  v28 = (_QWORD **)(*(_QWORD *)(k + 19840) + 16LL * (v25 & (unsigned int)(*(_DWORD *)(k + 19836) - 1)));
  for ( m = *v28; m != v28; m = (_QWORD *)*m )
  {
    v26 = (volatile signed __int32 *)(m - 6);
    if ( *((_DWORD *)m - 12) == v25 )
    {
      _InterlockedIncrement(v26 + 8);
      goto LABEL_64;
    }
  }
  v26 = 0LL;
LABEL_64:
  _InterlockedDecrement((volatile signed __int32 *)(k + 19856));
  KeLowerIrql(v27);
  if ( v26 )
  {
    v30 = (__int64)(v26 + 36);
LABEL_66:
    v31 = (_QWORD **)(v30 + 16);
    NewIrql = KfRaiseIrql(2u);
    memset(&v54, 0, sizeof(v54));
    _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v54);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
    }
    for ( n = *v31; ; n = (_QWORD *)*n )
    {
      if ( n == v31 )
      {
LABEL_38:
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
        KeLowerIrql(NewIrql);
        if ( v26 )
        {
          if ( *((int *)v26 + 8) <= 0 )
          {
            KeBugCheck(0x1Cu);
          }
          if ( _InterlockedExchangeAdd(v26 + 8, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v26 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v26);
          }
        }
        v2 = v49;
        goto LABEL_43;
      }
      if ( v26 )
      {
        v33 = n - 22;
      }
      else
      {
        v33 = n - 20;
        v40 = *(n - 20);
        v41 = *(_QWORD *)(v40 + 4) - *(_QWORD *)&v55[8];
        if ( !v41 )
        {
          v41 = *(_QWORD *)(v40 + 12) - *(_QWORD *)&v55[16];
        }
        if ( v41 )
        {
          continue;
        }
      }
      if ( memcmp(v33 + 2, &Buf2, 8uLL) > 0 )
      {
        NextInterface = v33;
        _InterlockedIncrement((volatile signed __int32 *)v33 + 38);
        goto LABEL_38;
      }
    }
  }
LABEL_78:
  *((_DWORD *)v2 + 22) = v43;
  return (unsigned int)v44;
}
