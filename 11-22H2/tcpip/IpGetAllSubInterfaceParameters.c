/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C007E1D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C007E92C (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C008A780 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(struct _KSPIN_LOCK_QUEUE *a1)
{
  struct _KSPIN_LOCK_QUEUE *volatile v1; // r13
  __int64 v2; // rdi
  struct _KSPIN_LOCK_QUEUE *volatile Next; // r12
  int ThreadObjectCompartmentId; // esi
  volatile signed __int32 *p_Lock; // r15
  KIRQL v6; // r14
  struct _KSPIN_LOCK_QUEUE *v7; // rcx
  struct _KSPIN_LOCK_QUEUE *i; // rax
  struct _KSPIN_LOCK_QUEUE *v9; // rbx
  int v10; // ecx
  int v11; // ecx
  struct _KSPIN_LOCK_QUEUE *volatile v12; // r14
  KIRQL v13; // si
  volatile PKSPIN_LOCK *j; // rdx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rdx
  volatile PKSPIN_LOCK *v17; // r12
  _QWORD **v18; // r14
  _QWORD *v19; // r15
  KIRQL v20; // r13
  _QWORD *k; // rsi
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // r13
  int v24; // esi
  KIRQL v25; // r14
  struct _KSPIN_LOCK_QUEUE *v26; // rcx
  struct _KSPIN_LOCK_QUEUE *m; // rax
  volatile PKSPIN_LOCK *v28; // rsi
  _QWORD **v29; // r12
  _QWORD *n; // r15
  volatile signed __int32 *v31; // r14
  _QWORD *v32; // rsi
  KIRQL v33; // r14
  struct _KSPIN_LOCK_QUEUE *volatile v34; // r15
  volatile PKSPIN_LOCK *v35; // rbx
  int v36; // eax
  _DWORD *Lock; // rcx
  volatile PKSPIN_LOCK v38; // rbx
  int v39; // r14d
  __int64 v40; // rsi
  _QWORD *v41; // rax
  __int64 v42; // rcx
  _QWORD *v43; // rdx
  __int64 v44; // r9
  _QWORD *SubInterfaceByLuid; // rax
  _QWORD *v47; // rcx
  _DWORD *v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  KIRQL NewIrql; // [rsp+28h] [rbp-E0h]
  struct _KSPIN_LOCK_QUEUE *volatile Buf2; // [rsp+30h] [rbp-D8h]
  volatile PKSPIN_LOCK *v55; // [rsp+38h] [rbp-D0h]
  struct _KSPIN_LOCK_QUEUE *v56; // [rsp+40h] [rbp-C8h]
  volatile PKSPIN_LOCK *v57; // [rsp+48h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+50h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v65[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v66; // [rsp+128h] [rbp+20h]

  Buf2 = a1[1].Next;
  v1 = a1;
  v58.LockQueue.Next = a1;
  v2 = 0LL;
  Next = a1->Next[2].Next;
  memset(v65, 0, 24);
  v56 = Next;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v65, (char *)v65 + 4);
  ThreadObjectCompartmentId = DWORD1(v65[0]);
  if ( !DWORD1(v65[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  p_Lock = (volatile signed __int32 *)&Next[1240].Lock;
  v55 = &Next[1240].Lock;
  v6 = KfRaiseIrql(2u);
  v59.LockQueue.Next = 0LL;
  *(_OWORD *)&v58.LockQueue.Lock = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)&Next[1241]);
  if ( !KeTestSpinLock((PKSPIN_LOCK)&Next[1240].Lock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)&Next[1241]);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&Next[1240].Lock, (PKLOCK_QUEUE_HANDLE)&v58.LockQueue.Lock);
    _InterlockedIncrement((volatile signed __int32 *)&Next[1241]);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v58.LockQueue.Lock);
  }
  v7 = &Next[1240].Next[ThreadObjectCompartmentId & (unsigned int)(HIDWORD(Next[1239].Lock) - 1)];
  for ( i = v7->Next; i != v7; i = i->Next )
  {
    v9 = i - 3;
    if ( LODWORD(i[-3].Next) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v9[2]);
      goto LABEL_9;
    }
  }
  v9 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)&Next[1241]);
  KeLowerIrql(v6);
  if ( v9 )
  {
    *(struct _KSPIN_LOCK_QUEUE *)((char *)v65 + 8) = *(struct _KSPIN_LOCK_QUEUE *)((char *)v9 + 4);
    if ( SLODWORD(v9[2].Next) <= 0 )
      goto LABEL_124;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[2], 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[8].Next, IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v10 = (int)v1[2].Next;
  if ( !v10 )
  {
    v34 = Buf2;
    v35 = &Buf2->Lock;
    SubInterfaceByLuid = (_QWORD *)IppFindSubInterfaceByLuid(Next, Buf2, &Buf2->Lock);
    v2 = (__int64)SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v47 = (_QWORD *)SubInterfaceByLuid[1];
      v65[3] = 0LL;
      v66 = 0LL;
      v48 = (_DWORD *)*v47;
      if ( DWORD1(v65[0]) != *(_DWORD *)*v47 )
      {
        v52 = *((_QWORD *)&v65[0] + 1) - *(_QWORD *)(v48 + 1);
        if ( *((_QWORD *)&v65[0] + 1) == *(_QWORD *)(v48 + 1) )
          v52 = *(_QWORD *)&v65[1] - *(_QWORD *)(v48 + 3);
        if ( v52 && *(_QWORD *)&v65[0] != 0x1FFFFFFFFLL )
        {
          IppDereferenceSubInterface(SubInterfaceByLuid);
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
      return 3221225485LL;
    v12 = Buf2;
  }
  else
  {
    v12 = Buf2;
    memset(Buf2, 0, LODWORD(v1[1].Lock));
  }
  v57 = &Next[1241].Lock;
  v13 = KfRaiseIrql(2u);
  v60 = 0LL;
  *(_OWORD *)&v59.LockQueue.Lock = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)&Next[1242]);
  if ( !KeTestSpinLock((PKSPIN_LOCK)&Next[1241].Lock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)&Next[1242]);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&Next[1241].Lock, (PKLOCK_QUEUE_HANDLE)&v59.LockQueue.Lock);
    _InterlockedIncrement((volatile signed __int32 *)&Next[1242]);
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v59.LockQueue.Lock);
  }
  for ( j = (volatile PKSPIN_LOCK *)Next[1242].Lock; j != &Next[1242].Lock; j = (volatile PKSPIN_LOCK *)*j )
  {
    v15 = (volatile signed __int32 *)(j - 20);
    if ( v12->Next == (struct _KSPIN_LOCK_QUEUE *volatile)*((_QWORD *)j - 18) )
    {
      _InterlockedIncrement(v15 + 38);
      goto LABEL_24;
    }
  }
  v15 = 0LL;
LABEL_24:
  _InterlockedDecrement((volatile signed __int32 *)&Next[1242]);
  KeLowerIrql(v13);
  if ( v15 )
  {
    v16 = *(_QWORD *)v15;
    memset((char *)&v65[1] + 8, 0, 24);
    if ( DWORD1(v65[0]) == *(_DWORD *)v16 )
      goto LABEL_26;
    if ( LODWORD(v65[0]) != -1 )
      goto LABEL_111;
    v49 = *((_QWORD *)&v65[0] + 1) - *(_QWORD *)(v16 + 4);
    if ( *((_QWORD *)&v65[0] + 1) == *(_QWORD *)(v16 + 4) )
      v49 = *(_QWORD *)&v65[1] - *(_QWORD *)(v16 + 12);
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
        if ( !v17 || memcmp(v19 + 2, (const void *)v17, 8uLL) > 0 )
          break;
      }
      v2 = 0LL;
      if ( k != v18 )
        v2 = (__int64)v19;
      if ( v2 )
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
      _InterlockedDecrement(v15 + 76);
      KeLowerIrql(v20);
      if ( *((int *)v15 + 38) <= 0 )
        goto LABEL_124;
      if ( _InterlockedExchangeAdd(v15 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v15 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v15);
      if ( v2 )
        goto LABEL_75;
      p_Lock = (volatile signed __int32 *)v55;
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
      v28 = v57;
    }
    else
    {
      v24 = DWORD1(v65[0]);
      if ( !DWORD1(v65[0]) )
        v24 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v25 = KfRaiseIrql(2u);
      memset(&v62, 0, sizeof(v62));
      _InterlockedIncrement(p_Lock + 2);
      if ( !KeTestSpinLock((PKSPIN_LOCK)p_Lock) )
      {
        _InterlockedDecrement(p_Lock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)p_Lock, &v62);
        _InterlockedIncrement(p_Lock + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
      }
      v26 = &Next[1240].Next[v24 & (unsigned int)(HIDWORD(Next[1239].Lock) - 1)];
      for ( m = v26->Next; m != v26; m = m->Next )
      {
        v22 = (volatile signed __int32 *)&m[-3];
        if ( LODWORD(m[-3].Next) == v24 )
        {
          _InterlockedIncrement(v22 + 8);
          goto LABEL_48;
        }
      }
      v22 = 0LL;
LABEL_48:
      _InterlockedDecrement((volatile signed __int32 *)&Next[1241]);
      KeLowerIrql(v25);
      if ( !v22 )
        break;
      v28 = (volatile PKSPIN_LOCK *)(v22 + 36);
    }
    v29 = (_QWORD **)(v28 + 2);
    NewIrql = KfRaiseIrql(2u);
    memset(&v63, 0, sizeof(v63));
    _InterlockedIncrement((volatile signed __int32 *)v28 + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v28 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v63);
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
          v51 = *(_QWORD *)(v50 + 12) - *(_QWORD *)&v65[1];
        if ( v51 )
          continue;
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
      goto LABEL_64;
    if ( *((int *)v22 + 8) <= 0 )
      goto LABEL_124;
    if ( _InterlockedExchangeAdd(v22 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v22 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v22);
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
        v2 = *v32 - 64LL;
      if ( v2 )
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
      _InterlockedDecrement(v23 + 76);
      KeLowerIrql(v33);
      Buf2->Next = (struct _KSPIN_LOCK_QUEUE *volatile)*((_QWORD *)v23 + 2);
      if ( *((int *)v23 + 38) > 0 )
      {
        if ( _InterlockedExchangeAdd(v23 + 38, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
        p_Lock = (volatile signed __int32 *)v55;
        Next = v56;
        if ( v2 )
          break;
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
  v35 = &Buf2->Lock;
LABEL_76:
  v36 = (int)v1[2].Next;
  if ( !v2 )
    return v36 != 0 ? -2147483622 : -1073741275;
  if ( v36 )
  {
    v34->Next = *(struct _KSPIN_LOCK_QUEUE *volatile *)(*(_QWORD *)(v2 + 8) + 16LL);
    *v35 = *(volatile PKSPIN_LOCK *)(v2 + 16);
  }
  Lock = v1[2].Lock;
  if ( Lock )
    *Lock = *(_DWORD *)(v2 + 84);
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
          break;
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
    goto LABEL_124;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v2 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v2);
    else
      IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v2);
  }
  return 0LL;
}
