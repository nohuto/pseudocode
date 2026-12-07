/*
 * XREFs of IpGetAllSubInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppCleanupSubInterfaceWorkerRoutine
 *     IppDereferenceInterface
 *     IppDereferenceSubInterface
 *     IppFindSubInterfaceByLuid
 *     memcmp
 *     memset
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(_KSPIN_LOCK_QUEUE *a1)
{
  _KSPIN_LOCK_QUEUE *v1; // r13
  __int64 v2; // rdi
  __int64 Next; // r12
  int ThreadObjectCompartmentId; // esi
  __int64 v5; // r15
  KIRQL v6; // r14
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rbx
  int v10; // ecx
  int v11; // ecx
  _KSPIN_LOCK_QUEUE *v12; // r14
  KIRQL v13; // si
  _QWORD *j; // rdx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rdx
  PKSPIN_LOCK *v17; // r12
  _QWORD **v18; // r14
  _QWORD *v19; // r15
  KIRQL v20; // r13
  _QWORD *k; // rsi
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // r13
  int v24; // esi
  KIRQL v25; // r14
  _QWORD **v26; // rcx
  _QWORD *m; // rax
  _QWORD *v28; // rsi
  _QWORD **v29; // r12
  _QWORD *n; // r15
  volatile signed __int32 *v31; // r14
  _QWORD *v32; // rsi
  KIRQL v33; // r14
  _KSPIN_LOCK_QUEUE *v34; // r15
  PKSPIN_LOCK *p_Lock; // rbx
  int v36; // eax
  _DWORD *Lock; // rcx
  PKSPIN_LOCK v38; // rbx
  int v39; // r14d
  __int64 v40; // rsi
  _QWORD *v41; // rax
  __int64 v42; // rcx
  _QWORD *v43; // rdx
  __int64 v44; // r9
  volatile signed __int32 *SubInterfaceByLuid; // rax
  _QWORD *v47; // rcx
  _DWORD *v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  KIRQL NewIrql; // [rsp+28h] [rbp-E0h]
  _KSPIN_LOCK_QUEUE *Buf2; // [rsp+30h] [rbp-D8h]
  __int64 v55; // [rsp+38h] [rbp-D0h]
  __int64 v56; // [rsp+40h] [rbp-C8h]
  __int64 v57; // [rsp+48h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE v58; // [rsp+50h] [rbp-B8h] BYREF
  _KLOCK_QUEUE_HANDLE v59; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+80h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  _KLOCK_QUEUE_HANDLE v62; // [rsp+A0h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v63; // [rsp+B8h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v64; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v65[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v66; // [rsp+128h] [rbp+20h]

  Buf2 = a1[1].Next;
  v1 = a1;
  v58.LockQueue.Next = a1;
  v2 = 0LL;
  Next = (__int64)a1->Next[2].Next;
  memset(v65, 0, 24);
  v56 = Next;
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v65, (__int64)v65 + 4);
  ThreadObjectCompartmentId = DWORD1(v65[0]);
  if ( !DWORD1(v65[0]) )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v5 = Next + 19848;
  v55 = Next + 19848;
  v6 = KfRaiseIrql(2u);
  v59.LockQueue.Next = 0LL;
  *(_OWORD *)&v58.LockQueue.Lock = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(Next + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(Next + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(Next + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Next + 19848), (PKLOCK_QUEUE_HANDLE)&v58.LockQueue.Lock);
    _InterlockedIncrement((volatile signed __int32 *)(Next + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v58.LockQueue.Lock);
  }
  v7 = (_QWORD **)(*(_QWORD *)(Next + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(Next + 19836) - 1)));
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v9 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
      goto LABEL_9;
    }
  }
  v9 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(Next + 19856));
  KeLowerIrql(v6);
  if ( v9 )
  {
    *(_OWORD *)((char *)v65 + 8) = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
    {
      goto LABEL_124;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
    }
  }
  v10 = (int)v1[2].Next;
  if ( !v10 )
  {
    v34 = Buf2;
    p_Lock = &Buf2->Lock;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(Next, Buf2, &Buf2->Lock);
    v2 = (__int64)SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v47 = (_QWORD *)*((_QWORD *)SubInterfaceByLuid + 1);
      v65[3] = 0LL;
      v66 = 0LL;
      v48 = (_DWORD *)*v47;
      if ( DWORD1(v65[0]) != *(_DWORD *)*v47 )
      {
        v52 = *((_QWORD *)&v65[0] + 1) - *(_QWORD *)(v48 + 1);
        if ( *((_QWORD *)&v65[0] + 1) == *(_QWORD *)(v48 + 1) )
        {
          v52 = *(_QWORD *)&v65[1] - *(_QWORD *)(v48 + 3);
        }
        if ( v52 && *(_QWORD *)&v65[0] != 0x1FFFFFFFFLL )
        {
          IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
          v2 = 0LL;
        }
      }
    }
    goto LABEL_76;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      return 3221225485LL;
    }
    v12 = Buf2;
  }
  else
  {
    v12 = Buf2;
    memset(Buf2, 0, LODWORD(v1[1].Lock));
  }
  v57 = Next + 19864;
  v13 = KfRaiseIrql(2u);
  v60 = 0LL;
  *(_OWORD *)&v59.LockQueue.Lock = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(Next + 19872));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(Next + 19864)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(Next + 19872));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Next + 19864), (PKLOCK_QUEUE_HANDLE)&v59.LockQueue.Lock);
    _InterlockedIncrement((volatile signed __int32 *)(Next + 19872));
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v59.LockQueue.Lock);
  }
  for ( j = *(_QWORD **)(Next + 19880); j != (_QWORD *)(Next + 19880); j = (_QWORD *)*j )
  {
    v15 = (volatile signed __int32 *)(j - 20);
    if ( v12->Next == (_KSPIN_LOCK_QUEUE *)*(j - 18) )
    {
      _InterlockedIncrement(v15 + 38);
      goto LABEL_24;
    }
  }
  v15 = 0LL;
LABEL_24:
  _InterlockedDecrement((volatile signed __int32 *)(Next + 19872));
  KeLowerIrql(v13);
  if ( v15 )
  {
    v16 = *(_QWORD *)v15;
    memset((char *)&v65[1] + 8, 0, 24);
    if ( DWORD1(v65[0]) == *(_DWORD *)v16 )
    {
      goto LABEL_26;
    }
    if ( LODWORD(v65[0]) != -1 )
    {
      goto LABEL_111;
    }
    v49 = *((_QWORD *)&v65[0] + 1) - *(_QWORD *)(v16 + 4);
    if ( *((_QWORD *)&v65[0] + 1) == *(_QWORD *)(v16 + 4) )
    {
      v49 = *(_QWORD *)&v65[1] - *(_QWORD *)(v16 + 12);
    }
    if ( !v49 || DWORD1(v65[0]) == 1 )
    {
LABEL_26:
      v17 = &v12->Lock;
      v18 = (_QWORD **)(v15 + 92);
      v19 = 0LL;
      v20 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v15 + 76);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v15 + 37) )
      {
        _InterlockedDecrement(v15 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15 + 37, &LockHandle);
        _InterlockedIncrement(v15 + 76);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      for ( k = *v18; k != v18; k = (_QWORD *)*k )
      {
        v19 = k - 8;
        if ( !v17 || memcmp(v19 + 2, v17, 8uLL) > 0 )
        {
          break;
        }
      }
      v2 = 0LL;
      if ( k != v18 )
      {
        v2 = (__int64)v19;
      }
      if ( v2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
      }
      _InterlockedDecrement(v15 + 76);
      KeLowerIrql(v20);
      if ( *((int *)v15 + 38) <= 0 )
      {
        goto LABEL_124;
      }
      if ( _InterlockedExchangeAdd(v15 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
      }
      if ( v2 )
      {
        goto LABEL_75;
      }
      v5 = v55;
      Next = v56;
    }
    else
    {
LABEL_111:
      IppDereferenceInterface((PVOID)v15);
    }
  }
  while ( 2 )
  {
    v22 = 0LL;
    v23 = 0LL;
    if ( LODWORD(v65[0]) == -1 )
    {
      v28 = (_QWORD *)v57;
    }
    else
    {
      v24 = DWORD1(v65[0]);
      if ( !DWORD1(v65[0]) )
      {
        v24 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      }
      v25 = KfRaiseIrql(2u);
      memset(&v62, 0, sizeof(v62));
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v62);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
      }
      v26 = (_QWORD **)(*(_QWORD *)(Next + 19840) + 16LL * (v24 & (unsigned int)(*(_DWORD *)(Next + 19836) - 1)));
      for ( m = *v26; m != v26; m = (_QWORD *)*m )
      {
        v22 = (volatile signed __int32 *)(m - 6);
        if ( *((_DWORD *)m - 12) == v24 )
        {
          _InterlockedIncrement(v22 + 8);
          goto LABEL_48;
        }
      }
      v22 = 0LL;
LABEL_48:
      _InterlockedDecrement((volatile signed __int32 *)(Next + 19856));
      KeLowerIrql(v25);
      if ( !v22 )
      {
        break;
      }
      v28 = v22 + 36;
    }
    v29 = (_QWORD **)(v28 + 2);
    NewIrql = KfRaiseIrql(2u);
    memset(&v63, 0, sizeof(v63));
    _InterlockedIncrement((volatile signed __int32 *)v28 + 2);
    if ( !KeTestSpinLock(v28) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v28 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v28, &v63);
      _InterlockedIncrement((volatile signed __int32 *)v28 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    for ( n = *v29; n != v29; n = (_QWORD *)*n )
    {
      if ( v22 )
      {
        v31 = (volatile signed __int32 *)(n - 22);
      }
      else
      {
        v31 = (volatile signed __int32 *)(n - 20);
        v50 = *(n - 20);
        v51 = *(_QWORD *)(v50 + 4) - *((_QWORD *)&v65[0] + 1);
        if ( !v51 )
        {
          v51 = *(_QWORD *)(v50 + 12) - *(_QWORD *)&v65[1];
        }
        if ( v51 )
        {
          continue;
        }
      }
      if ( !Buf2 || memcmp((const void *)(v31 + 4), Buf2, 8uLL) > 0 )
      {
        v23 = v31;
        _InterlockedIncrement(v31 + 38);
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v28 + 2);
    KeLowerIrql(NewIrql);
    if ( !v22 )
    {
      goto LABEL_64;
    }
    if ( *((int *)v22 + 8) <= 0 )
    {
      goto LABEL_124;
    }
    if ( _InterlockedExchangeAdd(v22 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(*((PIO_WORKITEM *)v22 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v22);
    }
LABEL_64:
    if ( v23 )
    {
      v32 = v23 + 92;
      v33 = KfRaiseIrql(2u);
      memset(&v64, 0, sizeof(v64));
      _InterlockedIncrement(v23 + 76);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v23 + 37) )
      {
        _InterlockedDecrement(v23 + 76);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23 + 37, &v64);
        _InterlockedIncrement(v23 + 76);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
      }
      v2 = 0LL;
      if ( (_QWORD *)*v32 != v32 )
      {
        v2 = *v32 - 64LL;
      }
      if ( v2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
      }
      _InterlockedDecrement(v23 + 76);
      KeLowerIrql(v33);
      Buf2->Next = (_KSPIN_LOCK_QUEUE *)*((_QWORD *)v23 + 2);
      if ( *((int *)v23 + 38) > 0 )
      {
        if ( _InterlockedExchangeAdd(v23 + 38, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
        }
        v5 = v55;
        Next = v56;
        if ( v2 )
        {
          break;
        }
        continue;
      }
LABEL_124:
      KeBugCheck(0x1Cu);
    }
    break;
  }
LABEL_75:
  v34 = Buf2;
  v1 = v58.LockQueue.Next;
  p_Lock = &Buf2->Lock;
LABEL_76:
  v36 = (int)v1[2].Next;
  if ( !v2 )
  {
    return v36 != 0 ? -2147483622 : -1073741275;
  }
  if ( v36 )
  {
    v34->Next = *(_KSPIN_LOCK_QUEUE **)(*(_QWORD *)(v2 + 8) + 16LL);
    *p_Lock = *(PKSPIN_LOCK *)(v2 + 16);
  }
  Lock = v1[2].Lock;
  if ( Lock )
  {
    *Lock = *(_DWORD *)(v2 + 84);
  }
  v38 = v1[3].Lock;
  if ( v38 )
  {
    v39 = -1;
    memset(v1[3].Lock, 0, 0x60uLL);
    v40 = -1LL;
    *(_DWORD *)v38 = *(_DWORD *)(v2 + 88);
    while ( 1 )
    {
      if ( v40 == -1 )
      {
        v39 = 0;
        v40 = 0LL;
      }
      else
      {
        ++v39;
        ++v40;
        if ( v39 == KeQueryActiveProcessorCountEx(0xFFFFu) )
        {
          break;
        }
      }
      v41 = *(_QWORD **)(v2 + 96);
      v42 = v41[v40];
      if ( !v40 || v42 != *v41 )
      {
        v43 = v38 + 8;
        v38[1] += *(_QWORD *)(v42 + 56);
        v44 = 4LL;
        v38[2] += *(_QWORD *)(v42 + 8);
        v38[3] += *(_QWORD *)(v42 + 48);
        v38[4] += *(_QWORD *)v42;
        do
        {
          *v43 += *(_QWORD *)((char *)v43 + v42 - (_QWORD)v38 - 48);
          ++v43;
          --v44;
        }
        while ( v44 );
        *((_DWORD *)v38 + 10) += *(_DWORD *)(v42 + 64);
        *((_DWORD *)v38 + 11) += *(_DWORD *)(v42 + 68);
        *((_DWORD *)v38 + 12) += *(_DWORD *)(v42 + 72);
        *((_DWORD *)v38 + 13) += *(_DWORD *)(v42 + 76);
        *((_DWORD *)v38 + 14) += *(_DWORD *)(v42 + 80);
        *((_DWORD *)v38 + 15) += *(_DWORD *)(v42 + 84);
      }
    }
  }
  LODWORD(v1[5].Next) = 0;
  if ( *(int *)(v2 + 4) <= 0 )
  {
    goto LABEL_124;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v2 + 56),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v2);
    }
    else
    {
      IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v2);
    }
  }
  return 0LL;
}
