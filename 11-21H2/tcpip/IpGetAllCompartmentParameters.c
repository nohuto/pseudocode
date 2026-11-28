/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C0084990
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0089D10 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 a1)
{
  volatile signed __int32 *v1; // r12
  __int64 v3; // r14
  int ThreadObjectCompartmentId; // r15d
  KIRQL v5; // r13
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  volatile signed __int32 v10; // r15d
  KIRQL v11; // r13
  _QWORD **v12; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v14; // rbx
  void *v15; // rcx
  char v16; // dl
  int v17; // eax
  size_t v18; // r8
  volatile signed __int32 *v19; // rdi
  KIRQL v20; // r12
  unsigned int LockArray_high; // r15d
  __int64 v22; // r14
  size_t v23; // r8
  void *v24; // rcx
  int v26; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v28; // rcx
  __int128 Src; // [rsp+28h] [rbp-79h] BYREF
  _DWORD v30[4]; // [rsp+40h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+68h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+80h] [rbp-21h] BYREF
  _OWORD v34[3]; // [rsp+98h] [rbp-9h] BYREF

  v1 = *(volatile signed __int32 **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v34, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v34, (char *)v34 + 4);
  ThreadObjectCompartmentId = DWORD1(v34[0]);
  if ( !DWORD1(v34[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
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
    *(_OWORD *)((char *)v34 + 8) = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( !v9 )
  {
    v10 = *v1;
    if ( !*v1 )
      v10 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v11 = KfRaiseIrql(2u);
    memset(&v32, 0, sizeof(v32));
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 19848), &v32);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
    }
    v12 = (_QWORD **)(*(_QWORD *)(v3 + 19840) + 16LL * (v10 & (unsigned int)(*(_DWORD *)(v3 + 19836) - 1)));
    for ( j = *v12; j != v12; j = (_QWORD *)*j )
    {
      v14 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v10 )
      {
        _InterlockedIncrement(v14 + 8);
        goto LABEL_22;
      }
    }
    v14 = 0LL;
LABEL_22:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 19856));
    KeLowerIrql(v11);
    if ( v14 )
    {
      memset((char *)&v34[1] + 8, 0, 24);
      if ( DWORD1(v34[0]) == *v14 )
        goto LABEL_24;
      v28 = *((_QWORD *)&v34[0] + 1) - *(_QWORD *)(v14 + 1);
      if ( *((_QWORD *)&v34[0] + 1) == *(_QWORD *)(v14 + 1) )
        v28 = *(_QWORD *)&v34[1] - *(_QWORD *)(v14 + 3);
      if ( !v28 || *(_QWORD *)&v34[0] == 0x1FFFFFFFFLL )
      {
LABEL_24:
        if ( *(_DWORD *)(a1 + 32) )
          *v1 = *v14;
        v15 = *(void **)(a1 + 40);
        if ( v15 )
        {
          v16 = *((_BYTE *)v14 + 64);
          v17 = *((_DWORD *)v14 + 17);
          v18 = *(unsigned int *)(a1 + 48);
          Src = 0LL;
          LODWORD(Src) = v17;
          BYTE4(Src) = (v16 & 2) != 0;
          BYTE5(Src) = (v16 & 4) != 0;
          DWORD2(Src) = *((unsigned __int8 *)v14 + 65);
          BYTE12(Src) = (v16 & 8) != 0;
          BYTE14(Src) = (v16 & 0x20) != 0;
          BYTE13(Src) = (v16 & 0x10) != 0;
          memmove(v15, &Src, v18);
        }
        if ( *(_QWORD *)(a1 + 56) )
        {
          v19 = v14 + 48;
          v30[0] = *((_DWORD *)v14 + 44);
          v20 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v22 = ((LockArray_high & v14[50]) + 1LL) << 6;
          memset(&v33, 0, sizeof(v33));
          _InterlockedIncrement((volatile signed __int32 *)((char *)v14 + v22 + 192));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v14 + 24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)((char *)v19 + v22));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 24, &v33);
            _InterlockedIncrement((volatile signed __int32 *)((char *)v19 + v22));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
          }
          v30[1] = PtGetNumNodes(*((_QWORD *)v14 + 64));
          _InterlockedDecrement(&v19[16 * (LockArray_high & v14[50]) + 16]);
          KeLowerIrql(v20);
          v23 = *(unsigned int *)(a1 + 64);
          v24 = *(void **)(a1 + 56);
          v30[2] = *((_DWORD *)v14 + 293);
          v30[3] = *((_DWORD *)v14 + 176);
          memmove(v24, v30, v23);
        }
        *(_DWORD *)(a1 + 80) = 0;
        if ( *((int *)v14 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
        return 0LL;
      }
      IppDereferenceCompartment((PVOID)v14);
    }
    return 3221226021LL;
  }
  v26 = v9 - 1;
  if ( v26 )
  {
    if ( v26 == 1 )
      goto LABEL_43;
    return 3221225485LL;
  }
  else
  {
    memset((void *)v1, 0, *(unsigned int *)(a1 + 24));
LABEL_43:
    while ( 1 )
    {
      NextCompartment = (volatile signed __int32 *)IppGetNextCompartment(v3, *(unsigned int *)v1, v34);
      v14 = NextCompartment;
      if ( !NextCompartment )
        return 2147483674LL;
      if ( (NextCompartment[16] & 0x40) != 0 )
        goto LABEL_24;
      *v1 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
    }
  }
}
