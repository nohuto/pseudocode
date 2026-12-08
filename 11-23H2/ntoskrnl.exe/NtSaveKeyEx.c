/*
 * XREFs of NtSaveKeyEx
 * Callers:
 *     NtSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmDumpKeyToFile
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSaveKey
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtSaveKeyEx(HANDLE KeyHandle, HANDLE FileHandle, ULONG Format)
{
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v7; // ebx
  __int64 v8; // r8
  NTSTATUS v9; // eax
  HANDLE v10; // rdi
  struct _KTHREAD *CurrentThread; // rax
  PVOID v12; // rdi
  HANDLE v13; // r15
  int v14; // eax
  unsigned int v15; // eax
  int v16; // r8d
  unsigned int v17; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v22; // [rsp+60h] [rbp-59h] BYREF
  __int128 v23; // [rsp+70h] [rbp-49h] BYREF
  __int128 v24; // [rsp+80h] [rbp-39h]
  __int128 v25; // [rsp+90h] [rbp-29h]
  _OWORD v26[3]; // [rsp+A0h] [rbp-19h] BYREF

  Object = 0LL;
  Handle = 0LL;
  v21[1] = v21;
  v21[0] = v21;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  CmpInitializeThreadInfo((__int64)&v22);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( CmpAcquireShutdownRundown() )
  {
    v7 = CmCheckNoTxContext();
    if ( v7 < 0 )
    {
LABEL_31:
      CmpReleaseShutdownRundown();
      goto LABEL_32;
    }
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v7 = STATUS_PRIVILEGE_NOT_HELD;
      goto LABEL_31;
    }
    if ( ((Format - 1) & 0xFFFFFFFC) != 0 || Format == 3 )
    {
      v7 = STATUS_INVALID_PARAMETER;
      goto LABEL_31;
    }
    if ( PreviousMode == 1 )
    {
      v9 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &Handle);
      v10 = Handle;
      v7 = v9;
      if ( v9 < 0 )
      {
LABEL_27:
        if ( v10 && v10 != FileHandle )
        {
          ZwClose(v10);
        }
        goto LABEL_31;
      }
    }
    else
    {
      v10 = FileHandle;
      Handle = FileHandle;
    }
    v7 = CmObReferenceObjectByHandle(KeyHandle, 0, v8, PreviousMode, &Object, 0LL);
    if ( v7 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v12 = Object;
      v13 = Handle;
      --CurrentThread->KernelApcDisable;
      if ( !CmpCallBackCount
        || CmpIsRegistryLockAcquired()
        || (*(_QWORD *)&v23 = v12,
            *((_QWORD *)&v23 + 1) = v13,
            LODWORD(v24) = Format,
            v14 = CmpCallCallBacksEx(43, &v23, 0LL, 1, 44, 0LL, (__int64)v21),
            v7 = v14,
            v14 >= 0) )
      {
        CmpAttachToRegistryProcess((__int64)v26);
        if ( Format == 4 )
        {
          v15 = CmDumpKeyToFile((__int64)v12, PreviousMode, v13);
        }
        else
        {
          v16 = 5;
          if ( Format != 2 )
          {
            v16 = 3;
          }
          v15 = CmSaveKey((__int64)v12, (__int64)v13, v16, PreviousMode);
        }
        v17 = v15;
        CmpDetachFromRegistryProcess((__int64 *)v26);
        v7 = CmPostCallbackNotificationEx(44, (__int64)v12, v17, (__int64)&v23, 0LL, v21);
      }
      else if ( v14 == -1073740541 )
      {
        v7 = 0;
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v10 = Handle;
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    goto LABEL_27;
  }
  v7 = STATUS_TOO_LATE;
LABEL_32:
  CmCleanupThreadInfo((__int64 *)&v22);
  return v7;
}
