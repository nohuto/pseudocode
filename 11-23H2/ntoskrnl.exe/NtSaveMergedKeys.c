/*
 * XREFs of NtSaveMergedKeys
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSaveMergedKeys
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtSaveMergedKeys(HANDLE HighPrecedenceKeyHandle, HANDLE LowPrecedenceKeyHandle, HANDLE FileHandle)
{
  HANDLE v4; // rdi
  char v7; // r13
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  KPROCESSOR_MODE PreviousMode; // di
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _KTHREAD *CurrentThread; // rax
  PVOID v18; // r14
  PVOID v19; // r15
  __int64 v20; // r12
  int v21; // eax
  HANDLE v23; // [rsp+40h] [rbp-89h] BYREF
  PVOID Object; // [rsp+48h] [rbp-81h] BYREF
  PVOID v25; // [rsp+50h] [rbp-79h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-71h] BYREF
  __int128 v27; // [rsp+68h] [rbp-61h] BYREF
  __int128 v28; // [rsp+78h] [rbp-51h] BYREF
  __int128 v29; // [rsp+88h] [rbp-41h]
  __int128 v30; // [rsp+98h] [rbp-31h]
  __int64 v31; // [rsp+A8h] [rbp-21h]
  _OWORD v32[3]; // [rsp+B0h] [rbp-19h] BYREF

  v25 = 0LL;
  Object = 0LL;
  v4 = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  v27 = 0LL;
  memset(v32, 0, sizeof(v32));
  v7 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  CmpInitializeThreadInfo((__int64)&v27);
  v26[0] = v26;
  v26[1] = v26;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v26, v8, v9) )
  {
    v10 = -1073741431;
    goto LABEL_29;
  }
  v10 = CmCheckNoTxContext();
  if ( v10 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v10 = -1073741727;
LABEL_21:
      v4 = v23;
      goto LABEL_22;
    }
    v10 = CmObReferenceObjectByHandle(HighPrecedenceKeyHandle, 0, v12, PreviousMode, &v25, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_21;
    }
    v10 = CmObReferenceObjectByHandle(LowPrecedenceKeyHandle, 0, v13, PreviousMode, &Object, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_21;
    }
    if ( PreviousMode == 1 )
    {
      v10 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &v23);
      if ( v10 < 0 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v23 = FileHandle;
    }
    CurrentThread = KeGetCurrentThread();
    v18 = v25;
    v19 = Object;
    v20 = (__int64)v23;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v15, v14, v16) )
    {
      *(_QWORD *)&v29 = v18;
      *((_QWORD *)&v29 + 1) = v19;
      *((_QWORD *)&v28 + 1) = v20;
      v21 = CmpCallCallBacksEx(49, &v28, 0LL, 1, 50, 0LL, (__int64)v26);
      v10 = v21;
      if ( v21 < 0 )
      {
        if ( v21 == -1073740541 )
        {
          v10 = 0;
        }
LABEL_20:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        goto LABEL_21;
      }
      v7 = 1;
    }
    CmpAttachToRegistryProcess((__int64)v32);
    v10 = CmSaveMergedKeys((__int64)v18, (__int64)v19, v20, PreviousMode);
    CmpDetachFromRegistryProcess((__int64 *)v32);
    if ( v7 )
    {
      v10 = CmPostCallbackNotificationEx(50, 0LL, v10, (__int64)&v28, 0LL, v26);
    }
    goto LABEL_20;
  }
LABEL_22:
  CmpReleaseShutdownRundown();
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v25 )
  {
    ObfDereferenceObject(v25);
  }
  if ( v4 && v4 != FileHandle )
  {
    ZwClose(v4);
  }
LABEL_29:
  CmCleanupThreadInfo((__int64 *)&v27);
  return v10;
}
