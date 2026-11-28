/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C0082DD0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C006D650 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C0093070 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01731E0 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rbx
  __int64 v4; // rsi
  int ThreadObjectCompartmentId; // r15d
  KIRQL v6; // r13
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  _QWORD *v9; // rdi
  int v10; // ecx
  volatile signed __int32 *v11; // r15
  KIRQL v12; // r13
  _QWORD *j; // rdx
  _QWORD *v14; // rdi
  KIRQL v15; // r13
  volatile signed __int32 *k; // rdx
  __int64 v17; // rdi
  _DWORD *v18; // rdx
  __int64 v19; // r13
  unsigned int v20; // eax
  unsigned int v21; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  char v24; // al
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r14
  _DWORD *v28; // r15
  __int64 v29; // rdi
  void *v30; // r12
  KIRQL v31; // r13
  __int64 v32; // rsi
  __int64 v33; // r9
  unsigned int v34; // ecx
  bool v35; // zf
  int v36; // eax
  int v38; // eax
  int v39; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v41; // rdi
  __int64 NextNeighborOnInterface; // rax
  volatile signed __int32 *NextInterfaceForThread; // rax
  __int64 v44; // rcx
  KIRQL NewIrql; // [rsp+28h] [rbp-E0h]
  unsigned __int16 v46; // [rsp+2Ch] [rbp-DCh]
  unsigned __int16 v47; // [rsp+30h] [rbp-D8h]
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+48h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+60h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-90h] BYREF
  __int64 v51; // [rsp+90h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+B0h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v56[3]; // [rsp+F8h] [rbp-10h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v47 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  memset(v56, 0, 24);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v56, (char *)v56 + 4);
  ThreadObjectCompartmentId = DWORD1(v56[0]);
  if ( !DWORD1(v56[0]) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = KfRaiseIrql(2u);
  v49.LockQueue.Next = 0LL;
  *(_OWORD *)&v48.LockQueue.Lock = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19848), (PKLOCK_QUEUE_HANDLE)&v48.LockQueue.Lock);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v48.LockQueue.Lock);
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
    *(_OWORD *)((char *)v56 + 8) = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      goto LABEL_102;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  v10 = *(_DWORD *)(a1 + 32);
  if ( v10 )
  {
    v39 = v10 - 1;
    if ( v39 )
    {
      if ( v39 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, v56, 0LL);
    v41 = (_QWORD *)InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_86;
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
    while ( 1 )
    {
      v3 = NextNeighborOnInterface;
      IppDereferenceInterface(v41);
      if ( v3 )
        break;
LABEL_86:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, (__int64)v56, v1);
      v41 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = v41[2];
    }
  }
  else
  {
    v11 = 0LL;
    v12 = KfRaiseIrql(2u);
    LockHandle.LockQueue.Next = 0LL;
    *(_OWORD *)&v49.LockQueue.Lock = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19872));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19864)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19872));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19864), (PKLOCK_QUEUE_HANDLE)&v49.LockQueue.Lock);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 19872));
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v49.LockQueue.Lock);
    }
    for ( j = *(_QWORD **)(v4 + 19880); j != (_QWORD *)(v4 + 19880); j = (_QWORD *)*j )
    {
      v14 = j - 20;
      if ( *v1 == *(j - 18) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v14 + 38);
        goto LABEL_20;
      }
    }
    v14 = 0LL;
LABEL_20:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19872));
    KeLowerIrql(v12);
    if ( !v14 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v15 = KfRaiseIrql(2u);
    v51 = 0LL;
    *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)v14 + 76);
    if ( !KeTestSpinLock(v14 + 37) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 76);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v14 + 37, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
      _InterlockedIncrement((volatile signed __int32 *)v14 + 76);
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
    }
    for ( k = (volatile signed __int32 *)v14[46];
          k != (volatile signed __int32 *)(v14 + 46);
          k = *(volatile signed __int32 **)k )
    {
      if ( *((_QWORD *)k - 6) == v1[1] )
      {
        v11 = k - 16;
        _InterlockedIncrement(k - 15);
        break;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)v14 + 76, 0xFFFFFFFF);
    KeLowerIrql(v15);
    if ( *((int *)v14 + 38) <= 0 )
      goto LABEL_102;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 38, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v14[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v14);
    if ( v11 )
    {
      v17 = *((_QWORD *)v11 + 1);
      memset((char *)&v56[1] + 8, 0, 24);
      v18 = *(_DWORD **)v17;
      if ( DWORD1(v56[0]) == **(_DWORD **)v17 )
        goto LABEL_32;
      v44 = *((_QWORD *)&v56[0] + 1) - *(_QWORD *)(v18 + 1);
      if ( *((_QWORD *)&v56[0] + 1) == *(_QWORD *)(v18 + 1) )
        v44 = *(_QWORD *)&v56[1] - *(_QWORD *)(v18 + 3);
      if ( !v44 || *(_QWORD *)&v56[0] == 0x1FFFFFFFFLL )
      {
LABEL_32:
        NewIrql = KfRaiseIrql(2u);
        memset(&v52, 0, sizeof(v52));
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 304));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v17 + 296)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v17 + 304));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 296), &v52);
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 304));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
        }
        Context.Signature = 0LL;
        v3 = 0LL;
        v19 = *(_QWORD *)(v17 + 344);
        v46 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v17 + 40LL) + 16LL) + 6LL);
        v20 = RtlCompute37Hash((unsigned int)g_37HashSeed, v1 + 2, v46);
        v21 = RtlCompute37Hash(v20, v17 + 8, 4LL) | 0x80000000;
        *(_OWORD *)&Context.ChainHead = 0LL;
        memset(&v53, 0, sizeof(v53));
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v53);
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
        }
        NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 16), v21, &Context);
        if ( NextEntryHashTable )
        {
          do
          {
            p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( NextEntryHashTable[-2].Signature == v17
              && p_Blink[2] == (_LIST_ENTRY *)v11
              && !memcmp(p_Blink + 17, v1 + 2, v46)
              && (!v3 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v3 + 64)) )
            {
              v3 = (__int64)p_Blink;
            }
            NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v19 + 16), &Context);
          }
          while ( NextEntryHashTable );
          if ( v3 )
          {
            if ( *(_DWORD *)(v3 + 4) == 1 )
            {
              v24 = *(_BYTE *)(v3 + 69);
              if ( (v24 & 1) == 0 && (v24 & 8) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v17 + 316));
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 344) + 56LL));
                if ( *(int *)(v17 + 316) < 0 )
                  *(_DWORD *)(v17 + 316) = 0;
                v25 = *(_QWORD *)(v17 + 344);
                if ( *(int *)(v25 + 56) < 0 )
                  *(_DWORD *)(v25 + 56) = 0;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 0xFFFFFFFF);
        _InterlockedAdd((volatile signed __int32 *)(v17 + 304), 0xFFFFFFFF);
        KeLowerIrql(NewIrql);
      }
      if ( *((int *)v11 + 1) <= 0 )
        goto LABEL_102;
      if ( _InterlockedExchangeAdd(v11 + 1, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(*((PIO_WORKITEM *)v11 + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v11);
        else
          IppCleanupSubInterfaceWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, (PVOID)v11);
      }
    }
  }
  if ( !v3 )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  v26 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v26 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v26 + 16);
    memmove(v1 + 2, (const void *)(v3 + 136), v47);
  }
  v27 = *(_QWORD *)(v3 + 8);
  v28 = *(_DWORD **)(a1 + 72);
  v29 = *(_QWORD *)(a1 + 56);
  v30 = *(void **)(a1 + 40);
  v31 = KfRaiseIrql(2u);
  memset(&v55, 0, sizeof(v55));
  _InterlockedIncrement((volatile signed __int32 *)(v27 + 304));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v27 + 296)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v27 + 304));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 296), &v55);
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 304));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
  }
  v32 = *(_QWORD *)(v3 + 8);
  v33 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 40LL) + 16LL) + 6LL);
  if ( v29 )
  {
    *(_DWORD *)v29 = *(_DWORD *)(v3 + 64);
    v34 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v3 + 32);
    v35 = *(_DWORD *)v29 == 5;
    *(_DWORD *)(v29 + 4) = v34;
    if ( v35 )
    {
      v38 = *(_DWORD *)v29;
      if ( v34 > *(_DWORD *)(v32 + 452) )
        v38 = 4;
      *(_DWORD *)v29 = v38;
    }
    *(_DWORD *)(v29 + 4) = 500 * v34;
    *(_BYTE *)(v29 + 8) = (*(_BYTE *)(v3 + 69) & 2) != 0;
    *(_BYTE *)(v29 + 9) = *(_BYTE *)(v3 + 68);
    *(_WORD *)(v29 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v32 + 48) + 10LL);
    *(_DWORD *)(v29 + 12) = **(_DWORD **)v32;
  }
  if ( v30 )
    memmove(v30, (const void *)(v3 + v33 + 136), *(unsigned __int8 *)(*(_QWORD *)(v32 + 48) + 10LL));
  if ( v28 )
    *v28 = *(_DWORD *)(v32 + 8);
  _InterlockedDecrement((volatile signed __int32 *)(v27 + 304));
  KeLowerIrql(v31);
  v36 = *(_DWORD *)(v3 + 4);
  if ( v36 != 2 )
  {
LABEL_70:
    if ( v36 > 0 )
      goto LABEL_71;
LABEL_102:
    KeBugCheck(0x1Cu);
  }
  if ( (*(_BYTE *)(v3 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 344LL) + 56LL));
    v36 = *(_DWORD *)(v3 + 4);
    goto LABEL_70;
  }
LABEL_71:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4), 0xFFFFFFFF) == 1 )
    IppCleanupNeighbor(v3);
  return 0LL;
}
