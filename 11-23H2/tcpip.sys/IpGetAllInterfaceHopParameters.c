/*
 * XREFs of IpGetAllInterfaceHopParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppFindInterfaceForThread
 *     memcmp
 *     memset
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  _QWORD *v1; // r12
  __int64 v3; // r14
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // r15
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  int v10; // ecx
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *InterfaceForThread; // rbx
  int v13; // r15d
  KIRQL v14; // r12
  _QWORD **v15; // rcx
  _QWORD *j; // rax
  __int64 v17; // rsi
  _QWORD **v18; // r12
  _QWORD *k; // r15
  volatile signed __int32 *v20; // r14
  int v21; // eax
  KIRQL v22; // si
  _BYTE *v23; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  KIRQL NewIrql; // [rsp+28h] [rbp-59h]
  void *Buf2; // [rsp+30h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v30; // [rsp+50h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE v31; // [rsp+68h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE v32; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v33[24]; // [rsp+98h] [rbp+17h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  Buf2 = v1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v33, 0, sizeof(v33));
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v33, (__int64)&v33[4]);
  ThreadObjectCompartmentId = *(_DWORD *)&v33[4];
  if ( !*(_DWORD *)&v33[4] )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 19836) - 1)));
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
      goto LABEL_9;
    }
  }
  v8 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
  KeLowerIrql(v5);
  if ( v8 )
  {
    *(_OWORD *)&v33[8] = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
    }
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( !v9 )
  {
    InterfaceForThread = IppFindInterfaceForThread(v3, (__int128 *)v33, 1, v1);
    goto LABEL_42;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      return 3221225485LL;
    }
  }
  else
  {
    memset(v1, 0, *(unsigned int *)(a1 + 24));
  }
  v11 = 0LL;
  InterfaceForThread = 0LL;
  if ( *(_DWORD *)v33 == -1 )
  {
    v17 = v3 + 19864;
  }
  else
  {
    v13 = *(_DWORD *)&v33[4];
    if ( !*(_DWORD *)&v33[4] )
    {
      v13 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v14 = KfRaiseIrql(2u);
    memset(&v30, 0, sizeof(v30));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19848), &v30);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
    }
    v15 = (_QWORD **)(*(_QWORD *)(v3 + 19840) + 16LL * (v13 & (unsigned int)(*(_DWORD *)(v3 + 19836) - 1)));
    for ( j = *v15; j != v15; j = (_QWORD *)*j )
    {
      v11 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v13 )
      {
        _InterlockedIncrement(v11 + 8);
        goto LABEL_25;
      }
    }
    v11 = 0LL;
LABEL_25:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
    KeLowerIrql(v14);
    if ( !v11 )
    {
      goto LABEL_41;
    }
    v17 = (__int64)(v11 + 36);
  }
  v18 = (_QWORD **)(v17 + 16);
  NewIrql = KfRaiseIrql(2u);
  memset(&v31, 0, sizeof(v31));
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v31);
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
  }
  for ( k = *v18; k != v18; k = (_QWORD *)*k )
  {
    if ( v11 )
    {
      v20 = (volatile signed __int32 *)(k - 22);
    }
    else
    {
      v20 = (volatile signed __int32 *)(k - 20);
      v25 = *(k - 20);
      v26 = *(_QWORD *)(v25 + 4) - *(_QWORD *)&v33[8];
      if ( !v26 )
      {
        v26 = *(_QWORD *)(v25 + 12) - *(_QWORD *)&v33[16];
      }
      if ( v26 )
      {
        continue;
      }
    }
    if ( !Buf2 || memcmp((const void *)(v20 + 4), Buf2, 8uLL) > 0 )
    {
      InterfaceForThread = v20;
      _InterlockedIncrement(v20 + 38);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
  KeLowerIrql(NewIrql);
  if ( v11 )
  {
    if ( *((int *)v11 + 8) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd(v11 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v11 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v11);
    }
  }
LABEL_41:
  v1 = Buf2;
LABEL_42:
  v21 = *(_DWORD *)(a1 + 32);
  if ( !InterfaceForThread )
  {
    return v21 != 0 ? -2147483622 : -1073741275;
  }
  if ( v21 )
  {
    *v1 = *((_QWORD *)InterfaceForThread + 2);
  }
  v22 = KfRaiseIrql(2u);
  memset(&v32, 0, sizeof(v32));
  _InterlockedIncrement(InterfaceForThread + 100);
  if ( !KeTestSpinLock((PKSPIN_LOCK)InterfaceForThread + 49) )
  {
    _InterlockedDecrement(InterfaceForThread + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)InterfaceForThread + 49, &v32);
    _InterlockedIncrement(InterfaceForThread + 100);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
  }
  v23 = *(_BYTE **)(a1 + 56);
  if ( v23 )
  {
    *v23 = -*((_BYTE *)InterfaceForThread + 467) & 0x1F;
    *((_BYTE *)InterfaceForThread + 467) = 32;
  }
  _InterlockedDecrement(InterfaceForThread + 100);
  KeLowerIrql(v22);
  if ( *((int *)InterfaceForThread + 38) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd(InterfaceForThread + 38, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)InterfaceForThread + 18),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceForThread);
  }
  return 0LL;
}
