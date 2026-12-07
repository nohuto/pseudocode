/*
 * XREFs of IpEnumerateAllInterfaces
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppFillInterfaceData
 *     IppIsCompartmentAccessibleByThread
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  __int64 v3; // r12
  int v4; // edx
  __int64 v5; // r13
  int ThreadObjectCompartmentId; // esi
  volatile signed __int32 *v7; // r15
  KIRQL v8; // r14
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rdi
  volatile signed __int32 *v12; // rdi
  unsigned int v13; // esi
  unsigned int v14; // r11d
  __int64 v15; // r14
  _QWORD **v16; // rdx
  _QWORD *j; // r8
  _QWORD *v18; // r10
  int v19; // r9d
  volatile signed __int32 *v20; // rsi
  KIRQL v21; // r13
  unsigned int v22; // r12d
  unsigned int v23; // eax
  volatile signed __int32 *v24; // r14
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // r8
  _QWORD *v28; // rdx
  volatile signed __int32 v29; // r13d
  __int64 v31; // rax
  unsigned int v32; // r12d
  _QWORD **v33; // rsi
  _QWORD *v34; // r15
  volatile signed __int32 *v35; // r14
  __int64 v36; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-99h]
  unsigned int v39; // [rsp+3Ch] [rbp-95h]
  unsigned int v40; // [rsp+40h] [rbp-91h]
  volatile signed __int32 *v41; // [rsp+48h] [rbp-89h]
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-81h]
  __int64 v43; // [rsp+58h] [rbp-79h]
  __int64 v44; // [rsp+60h] [rbp-71h]
  __int64 v45; // [rsp+68h] [rbp-69h]
  __int64 v46; // [rsp+70h] [rbp-61h]
  __int64 v47; // [rsp+78h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v50; // [rsp+A0h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE v51; // [rsp+B8h] [rbp-19h] BYREF
  __int128 v52[3]; // [rsp+D0h] [rbp-1h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = a1;
  v39 = 0;
  if ( !v1 )
  {
    return 3221225474LL;
  }
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 3221225485LL;
    }
    return 3221225474LL;
  }
  v40 = *(_DWORD *)(a1 + 88);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v47 = *(_QWORD *)(a1 + 16);
  v46 = *(_QWORD *)(a1 + 40);
  v45 = *(_QWORD *)(a1 + 56);
  v44 = *(_QWORD *)(a1 + 72);
  memset(v52, 0, 24);
  v43 = v5;
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v52, (__int64)v52 + 4);
  ThreadObjectCompartmentId = DWORD1(v52[0]);
  if ( !DWORD1(v52[0]) )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v7 = (volatile signed __int32 *)(v5 + 19848);
  SpinLock = (PKSPIN_LOCK)(v5 + 19848);
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v5 + 19840)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 19836) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
  KeLowerIrql(v8);
  if ( v11 )
  {
    *(__int128 *)((char *)v52 + 8) = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
    }
  }
  v12 = 0LL;
  v41 = 0LL;
  if ( *(_QWORD *)&v52[0] >= 0xFFFFFFFFuLL )
  {
    NewIrql = KfRaiseIrql(2u);
    memset(&v50, 0, sizeof(v50));
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 19848), &v50);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
    }
    v13 = *(_DWORD *)(v5 + 19836);
    v14 = 0;
    if ( v13 )
    {
      v15 = *(_QWORD *)(v5 + 19840);
      do
      {
        v16 = (_QWORD **)(v15 + 16LL * v14);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = j - 6;
          v19 = *((_DWORD *)j - 12);
          if ( v19 > 0 )
          {
            memset((char *)&v52[1] + 8, 0, 24);
            if ( DWORD1(v52[0]) == v19 )
            {
              goto LABEL_85;
            }
            if ( LODWORD(v52[0]) == -1 )
            {
              v36 = *((_QWORD *)&v52[0] + 1) - *(_QWORD *)((char *)v18 + 4);
              if ( *((_QWORD *)&v52[0] + 1) == *(_QWORD *)((char *)v18 + 4) )
              {
                v36 = *(_QWORD *)&v52[1] - *(_QWORD *)((char *)v18 + 12);
              }
              if ( !v36 || *(_QWORD *)&v52[0] == 0x1FFFFFFFFLL )
              {
LABEL_85:
                if ( !v12 || v19 < *v12 )
                {
                  v41 = (volatile signed __int32 *)(j - 6);
                  v12 = (volatile signed __int32 *)(j - 6);
                  if ( v19 == 1 )
                  {
                    goto LABEL_26;
                  }
                }
              }
            }
          }
        }
        ++v14;
      }
      while ( v14 < v13 );
LABEL_26:
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 8);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 19856));
    KeLowerIrql(NewIrql);
    if ( v12 )
    {
      do
      {
        v20 = v12 + 36;
        v21 = KfRaiseIrql(2u);
        memset(&v51, 0, sizeof(v51));
        _InterlockedIncrement(v12 + 38);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v12 + 18) )
        {
          _InterlockedDecrement(v12 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12 + 18, &v51);
          _InterlockedIncrement(v12 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
        }
        v22 = v39;
        v23 = v40;
        if ( v39 >= v40 )
        {
          v39 += *((_DWORD *)v12 + 44);
        }
        else
        {
          v24 = (volatile signed __int32 *)*((_QWORD *)v12 + 20);
          if ( v24 != v12 + 40 )
          {
            do
            {
              if ( v22 < v23 )
              {
                if ( v44 )
                {
                  v25 = v44 + 32LL * v22;
                }
                else
                {
                  v25 = 0LL;
                }
                if ( v45 )
                {
                  v26 = v45 + 88LL * v22;
                }
                else
                {
                  v26 = 0LL;
                }
                if ( v46 )
                {
                  v27 = v46 + 240LL * v22;
                }
                else
                {
                  v27 = 0LL;
                }
                v28 = (_QWORD *)(v47 + 8LL * v22);
                if ( !v47 )
                {
                  v28 = 0LL;
                }
                IppFillInterfaceData((_DWORD **)v24 - 22, v28, v27, v26, v25);
                v23 = v40;
              }
              v24 = *(volatile signed __int32 **)v24;
              ++v22;
            }
            while ( v24 != v12 + 40 );
            v12 = v41;
            v39 = v22;
            v20 = v41 + 36;
          }
          v7 = (volatile signed __int32 *)SpinLock;
        }
        _InterlockedDecrement(v20 + 2);
        KeLowerIrql(v21);
        v29 = *v12;
        if ( *((int *)v12 + 8) <= 0 )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd(v12 + 8, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v12 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
        }
        v12 = 0LL;
        v41 = 0LL;
        if ( LODWORD(v52[0]) != -1 && DWORD1(v52[0]) == v29 )
        {
          break;
        }
        NewIrqla = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel(v7);
        v31 = v43;
        v32 = 0;
        if ( *(_DWORD *)(v43 + 19836) )
        {
          while ( 1 )
          {
            v33 = (_QWORD **)(*(_QWORD *)(v31 + 19840) + 16LL * v32);
            v34 = *v33;
            if ( *v33 != v33 )
            {
              break;
            }
LABEL_63:
            if ( ++v32 >= *(_DWORD *)(v31 + 19836) )
            {
              goto LABEL_64;
            }
          }
          while ( 1 )
          {
            v35 = (volatile signed __int32 *)(v34 - 6);
            if ( *((_DWORD *)v34 - 12) > v29
              && IppIsCompartmentAccessibleByThread((__int64)(v34 - 6), v52, 0)
              && (!v12 || *v35 < *v12) )
            {
              v41 = (volatile signed __int32 *)(v34 - 6);
              v12 = (volatile signed __int32 *)(v34 - 6);
              if ( *v35 == v29 + 1 )
              {
                break;
              }
            }
            v34 = (_QWORD *)*v34;
            if ( v34 == v33 )
            {
              v31 = v43;
              goto LABEL_63;
            }
          }
          v31 = v43;
LABEL_64:
          v7 = (volatile signed __int32 *)SpinLock;
          if ( v12 )
          {
            _InterlockedIncrement(v12 + 8);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 19856));
        KeLowerIrql(NewIrqla);
      }
      while ( v12 );
      v3 = a1;
    }
  }
  *(_DWORD *)(v3 + 88) = v39;
  if ( v40 )
  {
    if ( v40 < v39 )
    {
      return 261;
    }
  }
  return v2;
}
