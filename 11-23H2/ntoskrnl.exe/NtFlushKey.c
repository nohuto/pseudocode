/*
 * XREFs of NtFlushKey
 * Callers:
 *     ExpWatchProductTypeWork
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpDoFlushAll
 *     CmpFlushHive
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbShared
 *     CmpLockRegistryFreezeAware
 *     CmPostCallbackNotificationEx
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 */

NTSTATUS NtFlushKey(HANDLE KeyHandle)
{
  __int64 v1; // r12
  PVOID v3; // rdi
  char v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // r13
  int v11; // ebx
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  int v18; // eax
  ULONG_PTR v19; // rcx
  _EX_RUNDOWN_REF *v20; // r14
  _QWORD *v22; // [rsp+48h] [rbp-79h] BYREF
  __int64 v23; // [rsp+50h] [rbp-71h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-69h] BYREF
  __int128 v25; // [rsp+68h] [rbp-59h] BYREF
  __int128 v26[2]; // [rsp+78h] [rbp-49h] BYREF
  _OWORD v27[3]; // [rsp+98h] [rbp-29h] BYREF
  _OWORD v28[2]; // [rsp+C8h] [rbp+7h] BYREF

  v23 = 0LL;
  v1 = 0LL;
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  memset(v27, 0, sizeof(v27));
  memset(v28, 0, sizeof(v28));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v28, 0x20000u);
  }
  v3 = 0LL;
  v24[1] = v24;
  v22 = 0LL;
  v24[0] = v24;
  v4 = 0;
  CmpInitializeThreadInfo((__int64)&v25);
  v10 = CmpAcquireShutdownRundown(v6, v5, v7);
  if ( !v10 )
  {
    v11 = -1073741431;
    goto LABEL_29;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = CmObReferenceObjectByHandle(KeyHandle, 0, v9, PreviousMode, (PVOID *)&v22, &v23);
  if ( v11 >= 0 )
  {
    if ( CmpTraceRoutine && v22 )
    {
      v1 = v22[1];
    }
    CurrentThread = KeGetCurrentThread();
    v16 = v22;
    --CurrentThread->KernelApcDisable;
    v17 = *(_QWORD *)(v16[1] + 32LL);
    if ( (*(_DWORD *)(v17 + 160) & 2) != 0 && PreviousMode && (~HIDWORD(v23) & 0x20006) != 0 )
    {
      v11 = -1073741790;
LABEL_27:
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      goto LABEL_28;
    }
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v17, v13, v14) )
    {
      *(_QWORD *)&v26[0] = v16;
      v18 = CmpCallCallBacksEx(30, v26, 0LL, 1, 31, (__int64)v16, (__int64)v24);
      v11 = v18;
      if ( v18 < 0 )
      {
        if ( v18 == -1073740541 )
        {
          v11 = 0;
        }
        goto LABEL_27;
      }
      v4 = 1;
    }
    CmpLockRegistryFreezeAware(0);
    CmpLockKcbShared(v16[1]);
    v11 = CmpPerformKeyBodyDeletionCheck((__int64)v16, 0LL);
    if ( v11 >= 0 )
    {
      v19 = v16[1];
      v20 = *(_EX_RUNDOWN_REF **)(v19 + 32);
      if ( v20 == (_EX_RUNDOWN_REF *)CmpMasterHive )
      {
        CmpUnlockKcb(v19);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess((__int64)v27);
        CmpDoFlushAll(0);
        CmpDetachFromRegistryProcess((__int64 *)v27);
        v11 = 0;
        goto LABEL_25;
      }
      if ( ExAcquireRundownProtection_0(v20 + 205) )
      {
        CmpUnlockKcb(v16[1]);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess((__int64)v27);
        v11 = CmpFlushHive((ULONG_PTR)v20, 0);
        if ( v11 < 0 )
        {
          v11 = -1073741491;
        }
        CmpDetachFromRegistryProcess((__int64 *)v27);
        ExReleaseRundownProtection_0(v20 + 205);
        goto LABEL_25;
      }
      v11 = -1073740763;
    }
    CmpUnlockKcb(v16[1]);
    CmpUnlockRegistry();
LABEL_25:
    if ( v4 )
    {
      v11 = CmPostCallbackNotificationEx(31, (__int64)v16, v11, (__int64)v26, 0LL, v24);
    }
    goto LABEL_27;
  }
LABEL_28:
  v3 = v22;
LABEL_29:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v8) = 21;
    CmpTraceRoutine(v8, v28, (unsigned int)v11, 0LL, v1, 0LL);
  }
  if ( v10 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v25);
  return v11;
}
