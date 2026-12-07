/*
 * XREFs of Ipv6GetAllRouterInformation
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     memset
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 *a1)
{
  _QWORD *v1; // r15
  unsigned int v2; // ebx
  __int64 v3; // rbp
  unsigned __int16 *v4; // rsi
  unsigned __int64 v5; // r12
  int v6; // ecx
  __int64 v7; // rbp
  KIRQL v8; // r14
  _QWORD *i; // rcx
  volatile signed __int32 *v10; // rdi
  KSPIN_LOCK *v11; // rbp
  KSPIN_LOCK j; // rcx
  __int64 v13; // r9
  unsigned int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  KSPIN_LOCK v17; // r14
  __int64 v18; // r13
  unsigned int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v24; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+10h] BYREF
  KSPIN_LOCK *v26; // [rsp+90h] [rbp+18h]

  v1 = (_QWORD *)a1[2];
  v2 = 0;
  v3 = *a1;
  v24 = 0;
  v25 = 0;
  v4 = (unsigned __int16 *)a1[7];
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( !v4 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *((_DWORD *)a1 + 8);
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 1) <= 1 )
    {
      return (unsigned int)-1073741637;
    }
    return (unsigned int)-1073741811;
  }
  v7 = *(_QWORD *)(v3 + 32);
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd((volatile signed __int32 *)(v7 + 19872), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 19864)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v7 + 19872), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 19864), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 19872));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(v7 + 19880); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v7 + 19880) )
    {
      v10 = 0LL;
      goto LABEL_13;
    }
    v10 = (volatile signed __int32 *)(i - 20);
    if ( *v1 == *(i - 18) )
    {
      break;
    }
  }
  _InterlockedAdd(v10 + 38, 1u);
LABEL_13:
  _InterlockedAdd((volatile signed __int32 *)(v7 + 19872), 0xFFFFFFFF);
  KeLowerIrql(v8);
  if ( v10 )
  {
    memset(v4, 0, 0x34CuLL);
    v11 = (KSPIN_LOCK *)*((_QWORD *)v10 + 129);
    v26 = v11;
    if ( v11 )
    {
      RtlAcquireScalableReadLock(v11, &v25, &v24);
      for ( j = v11[41]; (KSPIN_LOCK *)j != v11 + 41; j = *(_QWORD *)j )
      {
        v13 = 5LL * *v4;
        *(_OWORD *)&v4[10 * *v4 + 4] = *(_OWORD *)(j + 72);
        v14 = *(_DWORD *)(j + 16);
        if ( v14 == -1 )
        {
          v16 = -1;
        }
        else
        {
          v15 = v5 - *(_DWORD *)(j + 20);
          if ( v15 < v14 )
          {
            v16 = v14 - v15;
          }
          else
          {
            v16 = 0;
          }
        }
        *(_DWORD *)&v4[2 * v13 + 2] = v16;
        ++*v4;
      }
      v17 = v11[43];
      if ( (KSPIN_LOCK *)v17 != v11 + 43 )
      {
        do
        {
          v18 = 130LL * v4[1];
          strcpy_s((char *)&v4[v18 + 34], 0x100uLL, (const char *)(v17 + 72));
          v19 = *(_DWORD *)(v17 + 16);
          if ( v19 == -1 )
          {
            v21 = -1;
          }
          else
          {
            v20 = v5 - *(_DWORD *)(v17 + 20);
            if ( v20 < v19 )
            {
              v21 = v19 - v20;
            }
            else
            {
              v21 = 0;
            }
          }
          *(_DWORD *)&v4[v18 + 32] = v21;
          ++v4[1];
          v17 = *(_QWORD *)v17;
        }
        while ( (KSPIN_LOCK *)v17 != v11 + 43 );
        v11 = v26;
      }
      RtlReleaseScalableReadLock((__int64)v11, v25, v24);
      IppDereferenceInterface((PVOID)v10);
    }
    else
    {
      if ( *((int *)v10 + 38) <= 0 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd(v10 + 38, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v10 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v10);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v2;
}
