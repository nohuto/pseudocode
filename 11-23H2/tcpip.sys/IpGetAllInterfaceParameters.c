/*
 * XREFs of IpGetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceInterface
 *     IppFillInterfaceData
 *     IppGetNextInterfaceForThread
 *     memset
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v3; // rdi
  int ThreadObjectCompartmentId; // esi
  KIRQL v5; // bp
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  KIRQL v10; // si
  _QWORD *v11; // rax
  volatile signed __int32 *NextInterfaceForThread; // rbx
  int v13; // ecx
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-90h] BYREF
  _KLOCK_QUEUE_HANDLE v22; // [rsp+50h] [rbp-78h] BYREF
  _OWORD v23[3]; // [rsp+68h] [rbp-60h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v23, 0, 24);
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v23, (__int64)v23 + 4);
  ThreadObjectCompartmentId = DWORD1(v23[0]);
  if ( !DWORD1(v23[0]) )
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
  v7 = *v6;
  if ( *v6 == v6 )
  {
LABEL_39:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
    KeLowerIrql(v5);
  }
  else
  {
    while ( 1 )
    {
      v8 = v7 - 6;
      if ( *((_DWORD *)v7 - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
      {
        goto LABEL_39;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
    KeLowerIrql(v5);
    if ( v8 )
    {
      *(_OWORD *)((char *)v23 + 8) = *(_OWORD *)((char *)v8 + 4);
      if ( *((int *)v8 + 8) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
      }
    }
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( v9 )
  {
    v19 = v9 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, (__int64)v23, v1);
  }
  else
  {
    v10 = KfRaiseIrql(2u);
    memset(&v22, 0, sizeof(v22));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19872));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19864)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19872));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19864), &v22);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19872));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
    }
    v11 = *(_QWORD **)(v3 + 19880);
    if ( v11 == (_QWORD *)(v3 + 19880) )
    {
LABEL_17:
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19872));
      KeLowerIrql(v10);
    }
    else
    {
      while ( 1 )
      {
        NextInterfaceForThread = (volatile signed __int32 *)(v11 - 20);
        if ( *v1 == *(v11 - 18) )
        {
          break;
        }
        v11 = (_QWORD *)*v11;
        if ( v11 == (_QWORD *)(v3 + 19880) )
        {
          goto LABEL_17;
        }
      }
      _InterlockedIncrement(NextInterfaceForThread + 38);
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19872));
      KeLowerIrql(v10);
      if ( !NextInterfaceForThread )
      {
        goto LABEL_20;
      }
      v18 = *(_QWORD *)NextInterfaceForThread;
      memset((char *)&v23[1] + 8, 0, 24);
      if ( DWORD1(v23[0]) == *(_DWORD *)v18 )
      {
        goto LABEL_20;
      }
      v20 = *((_QWORD *)&v23[0] + 1) - *(_QWORD *)(v18 + 4);
      if ( *((_QWORD *)&v23[0] + 1) == *(_QWORD *)(v18 + 4) )
      {
        v20 = *(_QWORD *)&v23[1] - *(_QWORD *)(v18 + 12);
      }
      if ( !v20 || *(_QWORD *)&v23[0] == 0x1FFFFFFFFLL )
      {
        goto LABEL_20;
      }
      IppDereferenceInterface((PVOID)NextInterfaceForThread);
    }
    NextInterfaceForThread = 0LL;
  }
LABEL_20:
  v13 = *(_DWORD *)(a1 + 32);
  if ( NextInterfaceForThread )
  {
    if ( v13 )
    {
      *v1 = *((_QWORD *)NextInterfaceForThread + 2);
    }
    v15 = *(_QWORD *)(a1 + 72);
    v16 = *(_QWORD *)(a1 + 40);
    v17 = *(_QWORD *)(a1 + 56);
    if ( v15 )
    {
      *(_DWORD *)(a1 + 80) = 32;
    }
    IppFillInterfaceData((_DWORD **)NextInterfaceForThread, 0LL, v16, v17, v15);
    if ( *((int *)NextInterfaceForThread + 38) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd(NextInterfaceForThread + 38, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(
        *((PIO_WORKITEM *)NextInterfaceForThread + 18),
        IppCleanupInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)NextInterfaceForThread);
    }
    return 0LL;
  }
  else
  {
    result = 3221226021LL;
    if ( v13 )
    {
      return 2147483674LL;
    }
  }
  return result;
}
