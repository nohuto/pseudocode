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
  int v8; // ebx
  KPROCESSOR_MODE PreviousMode; // di
  __int64 v10; // r8
  __int64 v11; // r8
  struct _KTHREAD *CurrentThread; // rax
  PVOID v13; // r14
  PVOID v14; // r15
  __int64 v15; // r12
  int v16; // eax
  HANDLE v18; // [rsp+40h] [rbp-89h] BYREF
  PVOID Object; // [rsp+48h] [rbp-81h] BYREF
  PVOID v20; // [rsp+50h] [rbp-79h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-71h] BYREF
  __int128 v22; // [rsp+68h] [rbp-61h] BYREF
  __int128 v23; // [rsp+78h] [rbp-51h] BYREF
  __int128 v24; // [rsp+88h] [rbp-41h]
  __int128 v25; // [rsp+98h] [rbp-31h]
  __int64 v26; // [rsp+A8h] [rbp-21h]
  _OWORD v27[3]; // [rsp+B0h] [rbp-19h] BYREF

  v20 = 0LL;
  Object = 0LL;
  v4 = 0LL;
  v26 = 0LL;
  v18 = 0LL;
  v22 = 0LL;
  memset(v27, 0, sizeof(v27));
  v7 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  CmpInitializeThreadInfo((__int64)&v22);
  v21[0] = v21;
  v21[1] = v21;
  if ( !CmpAcquireShutdownRundown() )
  {
    v8 = -1073741431;
    goto LABEL_29;
  }
  v8 = CmCheckNoTxContext();
  if ( v8 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v8 = -1073741727;
LABEL_21:
      v4 = v18;
      goto LABEL_22;
    }
    v8 = CmObReferenceObjectByHandle(HighPrecedenceKeyHandle, 0, v10, PreviousMode, &v20, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_21;
    }
    v8 = CmObReferenceObjectByHandle(LowPrecedenceKeyHandle, 0, v11, PreviousMode, &Object, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_21;
    }
    if ( PreviousMode == 1 )
    {
      v8 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &v18);
      if ( v8 < 0 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v18 = FileHandle;
    }
    CurrentThread = KeGetCurrentThread();
    v13 = v20;
    v14 = Object;
    v15 = (__int64)v18;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v24 = v13;
      *((_QWORD *)&v24 + 1) = v14;
      *((_QWORD *)&v23 + 1) = v15;
      v16 = CmpCallCallBacksEx(49, &v23, 0LL, 1, 50, 0LL, (__int64)v21);
      v8 = v16;
      if ( v16 < 0 )
      {
        if ( v16 == -1073740541 )
        {
          v8 = 0;
        }
LABEL_20:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        goto LABEL_21;
      }
      v7 = 1;
    }
    CmpAttachToRegistryProcess((__int64)v27);
    v8 = CmSaveMergedKeys((__int64)v13, (__int64)v14, v15, PreviousMode);
    CmpDetachFromRegistryProcess((__int64 *)v27);
    if ( v7 )
    {
      v8 = CmPostCallbackNotificationEx(50, 0LL, v8, (__int64)&v23, 0LL, v21);
    }
    goto LABEL_20;
  }
LABEL_22:
  CmpReleaseShutdownRundown();
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v20 )
  {
    ObfDereferenceObject(v20);
  }
  if ( v4 && v4 != FileHandle )
  {
    ZwClose(v4);
  }
LABEL_29:
  CmCleanupThreadInfo((__int64 *)&v22);
  return v8;
}
