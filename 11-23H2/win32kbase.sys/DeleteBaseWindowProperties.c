/*
 * XREFs of ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 * Callers:
 *     DestroyBaseWindow
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?LockExclusive@tagObjLock@@QEBAXXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DeleteBaseWindowProperties(struct tagBWND *a1)
{
  __int64 *v1; // rdx
  PULONG_PTR *v2; // rbx
  unsigned __int64 *v4; // rax
  __int64 v5; // rdi
  int v6; // r14d
  struct _KTHREAD **v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 *v10; // rbx
  __int64 v11; // rax
  char *v12; // rdx
  unsigned __int64 *v13; // rcx
  __int64 v14; // rbx
  PULONG_PTR PushLock[2]; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+60h] [rbp-10h]

  v1 = (__int64 *)*((_QWORD *)a1 + 10);
  *(_OWORD *)PushLock = 0LL;
  v16 = 0;
  v2 = PushLock;
  v4 = 0LL;
  if ( v1 != &gObjDummyLock )
  {
    v4 = (unsigned __int64 *)v1;
  }
  v5 = 0LL;
  PushLock[0] = v4;
  v6 = 0;
  do
  {
    if ( *v2 )
    {
      tagObjLock::LockExclusive(*v2);
    }
    ++v6;
    ++v2;
  }
  while ( !v6 );
  v7 = (struct _KTHREAD **)*((_QWORD *)a1 + 10);
  v16 = 1;
  LockRefactorStagingAssertOwned(v7);
  v8 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 24LL);
  if ( v8 )
  {
    v9 = *(unsigned int *)(v8 + 4);
    v10 = (__int64 *)(v8 + 8);
    if ( *(_DWORD *)(v8 + 4) )
    {
      do
      {
        if ( (*((_WORD *)v10 + 5) & 0x8001) == 0x8001 )
        {
          v11 = *v10;
          if ( v5 )
          {
            *(_QWORD *)(v11 + 8) = v5;
          }
          v5 = v11;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 165);
        }
        v10 += 2;
        --v9;
      }
      while ( v9 );
    }
    v12 = *(char **)(*((_QWORD *)a1 + 10) + 24LL);
    if ( v12 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v12);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 10) + 24LL) = 0LL;
  }
  if ( v16 )
  {
    v13 = PushLock[0];
    if ( PushLock[0] )
    {
      PushLock[0][1] = 0LL;
      ExReleasePushLockExclusiveEx(v13, 0);
      KeLeaveCriticalRegion();
    }
    v16 = 0;
  }
  if ( v5 )
  {
    do
    {
      v14 = *(_QWORD *)(v5 + 8);
      (**(void (__fastcall ***)(__int64))v5)(v5);
      v5 = v14;
    }
    while ( v14 );
  }
}
