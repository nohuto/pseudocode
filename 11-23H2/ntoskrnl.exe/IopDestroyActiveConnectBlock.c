/*
 * XREFs of IopDestroyActiveConnectBlock
 * Callers:
 *     IoDisconnectInterrupt
 *     IopConnectInterrupt
 * Callees:
 *     IopAcquireReleaseConnectLockInternal
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 */

_QWORD *__fastcall IopDestroyActiveConnectBlock(volatile signed __int32 *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rbp
  volatile signed __int32 *v4; // rsi
  _KEVENT *v5; // rdi
  char v6; // r14
  signed __int32 v7; // eax
  __int64 v8; // rcx
  volatile signed __int32 **v9; // rax
  struct _KTHREAD *CurrentThread; // rax
  _KEVENT Object; // [rsp+30h] [rbp-38h] BYREF

  result = 0LL;
  memset(&Object, 0, sizeof(Object));
  if ( *((_QWORD *)a1 + 3) )
  {
    v3 = *((_QWORD *)a1 + 4);
    v4 = a1 + 16;
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    v5 = 0LL;
    v6 = 0;
    IopAcquireReleaseConnectLockInternal(0LL, 1, 2);
    v7 = _InterlockedDecrement((volatile signed __int32 *)v3);
    if ( (volatile signed __int32 *)v3 == v4 )
    {
      if ( v7 )
      {
        v6 = 1;
        *((_QWORD *)a1 + 9) = &Object;
      }
    }
    else
    {
      if ( !v7 )
      {
        v5 = *(_KEVENT **)(v3 + 8);
      }
      _InterlockedAdd(v4, 0xFFFFFFFF);
    }
    v8 = *(_QWORD *)a1;
    if ( *(volatile signed __int32 **)(*(_QWORD *)a1 + 8LL) != a1
      || (v9 = (volatile signed __int32 **)*((_QWORD *)a1 + 1), *v9 != a1) )
    {
      __fastfail(3u);
    }
    *v9 = (volatile signed __int32 *)v8;
    *(_QWORD *)(v8 + 8) = v9;
    IopAcquireReleaseConnectLockInternal(0LL, 0, 2);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( v6 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    }
    else if ( v5 )
    {
      KeSetEvent(v5, 0, 0);
    }
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
