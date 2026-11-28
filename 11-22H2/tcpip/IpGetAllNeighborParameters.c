/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C0049210
 * Callers:
 *     <none>
 * Callees:
 *     IppFillNeighborParametersUnderLock @ 0x1C0016334 (IppFillNeighborParametersUnderLock.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00187BC (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetNextInterfaceForThread @ 0x1C004C9C0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C00824AC (IppDereferenceSubInterface.c)
 *     IppFindInterfaceForThread @ 0x1C00AACDC (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0180D90 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _QWORD *v1; // r14
  _QWORD *v3; // r13
  __int64 v4; // rdi
  int ThreadObjectCompartmentId; // esi
  KIRQL v6; // r12
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rbx
  int v10; // ecx
  _LIST_ENTRY *v11; // rsi
  KIRQL v12; // r12
  _QWORD *j; // rdx
  volatile signed __int32 *v14; // rbx
  KIRQL v16; // di
  volatile signed __int32 *k; // rdx
  __int64 Blink; // rdi
  _DWORD *v19; // rdx
  KIRQL v20; // bl
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  __int64 v22; // r8
  _DWORD *v23; // rbx
  __int64 v24; // rdi
  void *v25; // rsi
  __int64 v26; // r15
  KIRQL v27; // r14
  int v28; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v30; // rsi
  __int64 NextNeighborOnInterface; // rax
  __int64 NextInterfaceForThread; // rax
  __int64 v33; // rcx
  unsigned __int16 v34; // [rsp+28h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v37[3]; // [rsp+60h] [rbp-1h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v34 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  memset(v37, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v37, (char *)v37 + 4);
  ThreadObjectCompartmentId = DWORD1(v37[0]);
  if ( !DWORD1(v37[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = (_QWORD **)(*(_QWORD *)(v4 + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 19836) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 19856));
  KeLowerIrql(v6);
  if ( v9 )
  {
    *(_OWORD *)((char *)v37 + 8) = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v10 = *(_DWORD *)(a1 + 32);
  if ( v10 )
  {
    v28 = v10 - 1;
    if ( v28 )
    {
      if ( v28 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(
                           v4,
                           v37,
                           0LL,
                           v1,
                           v34,
                           LockHandle.LockQueue.Next,
                           LockHandle.LockQueue.Lock,
                           *(_QWORD *)&LockHandle.OldIrql);
    v30 = (_QWORD *)InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_44;
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
    while ( 1 )
    {
      v3 = (_QWORD *)NextNeighborOnInterface;
      IppDereferenceInterface(v30);
      if ( v3 )
        break;
LABEL_44:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, v37, v1);
      v30 = (_QWORD *)NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = v30[2];
    }
  }
  else
  {
    v11 = 0LL;
    v12 = KfRaiseIrql(2u);
    memset(&v36, 0, sizeof(v36));
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19872));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19864)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19872));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19864), &v36);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 19872));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
    }
    for ( j = *(_QWORD **)(v4 + 19880); ; j = (_QWORD *)*j )
    {
      if ( j == (_QWORD *)(v4 + 19880) )
      {
        v14 = 0LL;
        goto LABEL_21;
      }
      v14 = (volatile signed __int32 *)(j - 20);
      if ( *v1 == *(j - 18) )
        break;
    }
    _InterlockedIncrement(v14 + 38);
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19872));
    KeLowerIrql(v12);
    if ( !v14 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v16 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel(v14 + 74);
    for ( k = (volatile signed __int32 *)*((_QWORD *)v14 + 46); k != v14 + 92; k = *(volatile signed __int32 **)k )
    {
      if ( *((_QWORD *)k - 6) == v1[1] )
      {
        v11 = (_LIST_ENTRY *)(k - 16);
        _InterlockedIncrement(k - 15);
        break;
      }
    }
    _InterlockedDecrement(v14 + 76);
    KeLowerIrql(v16);
    IppDereferenceInterface((PVOID)v14);
    if ( !v11 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    Blink = (__int64)v11->Blink;
    memset((char *)&v37[1] + 8, 0, 24);
    v19 = *(_DWORD **)Blink;
    if ( DWORD1(v37[0]) == **(_DWORD **)Blink )
      goto LABEL_29;
    v33 = *((_QWORD *)&v37[0] + 1) - *(_QWORD *)(v19 + 1);
    if ( *((_QWORD *)&v37[0] + 1) == *(_QWORD *)(v19 + 1) )
      v33 = *(_QWORD *)&v37[1] - *(_QWORD *)(v19 + 3);
    if ( !v33 || *(_QWORD *)&v37[0] == 0x1FFFFFFFFLL )
    {
LABEL_29:
      v20 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(Blink + 296));
      NeighborUnderNSLock = IppFindNeighborUnderNSLock(Blink, v11, v1 + 2);
      _InterlockedDecrement((volatile signed __int32 *)(Blink + 304));
      v3 = NeighborUnderNSLock;
      KeLowerIrql(v20);
    }
    IppDereferenceSubInterface(v11);
    if ( !v3 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  }
  v22 = v3[2];
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v22 + 16);
    memmove(v1 + 2, v3 + 17, v34);
  }
  v23 = *(_DWORD **)(a1 + 72);
  v24 = *(_QWORD *)(a1 + 56);
  v25 = *(void **)(a1 + 40);
  v26 = v3[1];
  v27 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v26 + 296));
  IppFillNeighborParametersUnderLock((__int64)v3, v25, v24, v23);
  _InterlockedDecrement((volatile signed __int32 *)(v26 + 304));
  KeLowerIrql(v27);
  IppDereferenceNeighbor(v3);
  return 0LL;
}
