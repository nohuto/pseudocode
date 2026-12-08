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
  __int64 v5; // rcx
  __int64 v6; // r8
  BOOLEAN v7; // r13
  int v8; // ebx
  KPROCESSOR_MODE PreviousMode; // r14
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v11; // rdi
  int v12; // eax
  ULONG_PTR v13; // rcx
  _EX_RUNDOWN_REF *v14; // r14
  _QWORD *v16; // [rsp+48h] [rbp-79h] BYREF
  __int64 v17; // [rsp+50h] [rbp-71h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-69h] BYREF
  __int128 v19; // [rsp+68h] [rbp-59h] BYREF
  __int128 v20[2]; // [rsp+78h] [rbp-49h] BYREF
  _OWORD v21[3]; // [rsp+98h] [rbp-29h] BYREF
  _OWORD v22[2]; // [rsp+C8h] [rbp+7h] BYREF

  v17 = 0LL;
  v1 = 0LL;
  v19 = 0LL;
  memset(v20, 0, sizeof(v20));
  memset(v21, 0, sizeof(v21));
  memset(v22, 0, sizeof(v22));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v22, 0x20000u);
  }
  v3 = 0LL;
  v18[1] = v18;
  v16 = 0LL;
  v18[0] = v18;
  v4 = 0;
  CmpInitializeThreadInfo((__int64)&v19);
  v7 = CmpAcquireShutdownRundown();
  if ( !v7 )
  {
    v8 = -1073741431;
    goto LABEL_29;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = CmObReferenceObjectByHandle(KeyHandle, 0, v6, PreviousMode, (PVOID *)&v16, &v17);
  if ( v8 >= 0 )
  {
    if ( CmpTraceRoutine && v16 )
    {
      v1 = v16[1];
    }
    CurrentThread = KeGetCurrentThread();
    v11 = v16;
    --CurrentThread->KernelApcDisable;
    if ( (*(_DWORD *)(*(_QWORD *)(v11[1] + 32LL) + 160LL) & 2) != 0 && PreviousMode && (~HIDWORD(v17) & 0x20006) != 0 )
    {
      v8 = -1073741790;
LABEL_27:
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      goto LABEL_28;
    }
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v20[0] = v11;
      v12 = CmpCallCallBacksEx(30, v20, 0LL, 1, 31, (__int64)v11, (__int64)v18);
      v8 = v12;
      if ( v12 < 0 )
      {
        if ( v12 == -1073740541 )
        {
          v8 = 0;
        }
        goto LABEL_27;
      }
      v4 = 1;
    }
    CmpLockRegistryFreezeAware(0);
    CmpLockKcbShared(v11[1]);
    v8 = CmpPerformKeyBodyDeletionCheck((__int64)v11, 0LL);
    if ( v8 >= 0 )
    {
      v13 = v11[1];
      v14 = *(_EX_RUNDOWN_REF **)(v13 + 32);
      if ( v14 == (_EX_RUNDOWN_REF *)CmpMasterHive )
      {
        CmpUnlockKcb(v13);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess((__int64)v21);
        CmpDoFlushAll(0);
        CmpDetachFromRegistryProcess((__int64 *)v21);
        v8 = 0;
        goto LABEL_25;
      }
      if ( ExAcquireRundownProtection_0(v14 + 205) )
      {
        CmpUnlockKcb(v11[1]);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess((__int64)v21);
        v8 = CmpFlushHive((ULONG_PTR)v14, 0);
        if ( v8 < 0 )
        {
          v8 = -1073741491;
        }
        CmpDetachFromRegistryProcess((__int64 *)v21);
        ExReleaseRundownProtection_0(v14 + 205);
        goto LABEL_25;
      }
      v8 = -1073740763;
    }
    CmpUnlockKcb(v11[1]);
    CmpUnlockRegistry();
LABEL_25:
    if ( v4 )
    {
      v8 = CmPostCallbackNotificationEx(31, (__int64)v11, v8, (__int64)v20, 0LL, v18);
    }
    goto LABEL_27;
  }
LABEL_28:
  v3 = v16;
LABEL_29:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v5) = 21;
    CmpTraceRoutine(v5, v22, (unsigned int)v8, 0LL, v1, 0LL);
  }
  if ( v7 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v19);
  return v8;
}
