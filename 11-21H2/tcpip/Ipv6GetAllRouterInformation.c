/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x1C0084690
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 *a1)
{
  _QWORD *v1; // r12
  unsigned int v2; // ebx
  __int64 v3; // r14
  _WORD *v4; // rsi
  unsigned __int64 v5; // r13
  int v6; // eax
  __int64 v7; // r14
  KIRQL v8; // r15
  _QWORD *i; // rcx
  volatile signed __int32 *v10; // rdi
  __int64 v11; // r15
  __int64 *v12; // rcx
  unsigned __int16 v13; // ax
  __int64 v14; // r9
  unsigned int v15; // eax
  unsigned int v16; // edx
  int v17; // eax
  __int64 *v18; // r14
  unsigned __int16 v19; // ax
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v25; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+10h] BYREF
  __int64 v27; // [rsp+90h] [rbp+18h]

  v1 = (_QWORD *)a1[2];
  v2 = 0;
  v3 = *a1;
  v25 = 0;
  v26 = 0;
  v4 = (_WORD *)a1[7];
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 )
  {
    v6 = *((_DWORD *)a1 + 8);
    if ( v6 )
    {
      v2 = -1073741811;
      if ( (unsigned int)(v6 - 1) <= 1 )
        return (unsigned int)-1073741637;
    }
    else
    {
      v7 = *(_QWORD *)(v3 + 32);
      v8 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedAdd((volatile signed __int32 *)(v7 + 19872), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 19864)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 19872));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 19864), &LockHandle);
        _InterlockedAdd((volatile signed __int32 *)(v7 + 19872), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      for ( i = *(_QWORD **)(v7 + 19880); ; i = (_QWORD *)*i )
      {
        if ( i == (_QWORD *)(v7 + 19880) )
        {
          v10 = 0LL;
          goto LABEL_14;
        }
        v10 = (volatile signed __int32 *)(i - 20);
        if ( *v1 == *(i - 18) )
          break;
      }
      _InterlockedAdd(v10 + 38, 1u);
LABEL_14:
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 19872));
      KeLowerIrql(v8);
      if ( v10 )
      {
        memset(v4, 0, 0x34CuLL);
        v11 = *((_QWORD *)v10 + 128);
        if ( v11 )
        {
          RtlAcquireScalableReadLock(*((PKSPIN_LOCK *)v10 + 128), &v26, &v25);
          v12 = *(__int64 **)(v11 + 328);
          if ( v12 != (__int64 *)(v11 + 328) )
          {
            v13 = *v4;
            do
            {
              v14 = 5LL * v13;
              *(_OWORD *)&v4[10 * v13 + 4] = *(_OWORD *)(v12 + 9);
              v15 = *((_DWORD *)v12 + 4);
              if ( v15 == -1 )
              {
                v17 = -1;
              }
              else
              {
                v16 = v5 - *((_DWORD *)v12 + 5);
                if ( v16 < v15 )
                  v17 = v15 - v16;
                else
                  v17 = 0;
              }
              *(_DWORD *)&v4[2 * v14 + 2] = v17;
              ++*v4;
              v12 = (__int64 *)*v12;
              v13 = *v4;
            }
            while ( v12 != (__int64 *)(v11 + 328) );
          }
          v18 = *(__int64 **)(v11 + 344);
          if ( v18 != (__int64 *)(v11 + 344) )
          {
            v19 = v4[1];
            do
            {
              v27 = 260LL * v19;
              strcpy_s((char *)&v4[(unsigned __int64)v27 / 2 + 34], 0x100uLL, (const char *)v18 + 72);
              v20 = *((_DWORD *)v18 + 4);
              if ( v20 == -1 )
              {
                v22 = -1;
              }
              else
              {
                v21 = v5 - *((_DWORD *)v18 + 5);
                if ( v21 < v20 )
                  v22 = v20 - v21;
                else
                  v22 = 0;
              }
              *(_DWORD *)&v4[(unsigned __int64)v27 / 2 + 32] = v22;
              ++v4[1];
              v18 = (__int64 *)*v18;
              v19 = v4[1];
            }
            while ( v18 != (__int64 *)(v11 + 344) );
          }
          RtlReleaseScalableReadLock(v11, v26, v25);
          IppDereferenceInterface((PVOID)v10);
        }
        else
        {
          if ( *((int *)v10 + 38) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v10 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v10 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v10);
        }
      }
      else
      {
        return (unsigned int)-1073741275;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
