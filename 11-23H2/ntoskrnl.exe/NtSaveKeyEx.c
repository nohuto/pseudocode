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
  struct _KTHREAD *CurrentThread; // rcx
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  NTSTATUS v10; // ebx
  __int64 v11; // r8
  NTSTATUS v12; // eax
  HANDLE v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _KTHREAD *v17; // rax
  PVOID v18; // rdi
  HANDLE v19; // r15
  int v20; // eax
  unsigned int v21; // eax
  int v22; // r8d
  unsigned int v23; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v28; // [rsp+60h] [rbp-59h] BYREF
  __int128 v29; // [rsp+70h] [rbp-49h] BYREF
  __int128 v30; // [rsp+80h] [rbp-39h]
  __int128 v31; // [rsp+90h] [rbp-29h]
  _OWORD v32[3]; // [rsp+A0h] [rbp-19h] BYREF

  Object = 0LL;
  Handle = 0LL;
  v27[1] = v27;
  v27[0] = v27;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  memset(v32, 0, sizeof(v32));
  CmpInitializeThreadInfo((__int64)&v28);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(CurrentThread, v8, v9) )
  {
    v10 = CmCheckNoTxContext();
    if ( v10 < 0 )
    {
LABEL_31:
      CmpReleaseShutdownRundown();
      goto LABEL_32;
    }
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v10 = STATUS_PRIVILEGE_NOT_HELD;
      goto LABEL_31;
    }
    if ( ((Format - 1) & 0xFFFFFFFC) != 0 || Format == 3 )
    {
      v10 = STATUS_INVALID_PARAMETER;
      goto LABEL_31;
    }
    if ( PreviousMode == 1 )
    {
      v12 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &Handle);
      v13 = Handle;
      v10 = v12;
      if ( v12 < 0 )
      {
LABEL_27:
        if ( v13 && v13 != FileHandle )
        {
          ZwClose(v13);
        }
        goto LABEL_31;
      }
    }
    else
    {
      v13 = FileHandle;
      Handle = FileHandle;
    }
    v10 = CmObReferenceObjectByHandle(KeyHandle, 0, v11, PreviousMode, &Object, 0LL);
    if ( v10 >= 0 )
    {
      v17 = KeGetCurrentThread();
      v18 = Object;
      v19 = Handle;
      --v17->KernelApcDisable;
      if ( !CmpCallBackCount
        || (unsigned int)CmpIsRegistryLockAcquired(v15, v14, v16)
        || (*(_QWORD *)&v29 = v18,
            *((_QWORD *)&v29 + 1) = v19,
            LODWORD(v30) = Format,
            v20 = CmpCallCallBacksEx(43, &v29, 0LL, 1, 44, 0LL, (__int64)v27),
            v10 = v20,
            v20 >= 0) )
      {
        CmpAttachToRegistryProcess((__int64)v32);
        if ( Format == 4 )
        {
          v21 = CmDumpKeyToFile((__int64)v18, PreviousMode, v19);
        }
        else
        {
          v22 = 5;
          if ( Format != 2 )
          {
            v22 = 3;
          }
          v21 = CmSaveKey((__int64)v18, (__int64)v19, v22, PreviousMode);
        }
        v23 = v21;
        CmpDetachFromRegistryProcess((__int64 *)v32);
        v10 = CmPostCallbackNotificationEx(44, (__int64)v18, v23, (__int64)&v29, 0LL, v27);
      }
      else if ( v20 == -1073740541 )
      {
        v10 = 0;
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v13 = Handle;
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    goto LABEL_27;
  }
  v10 = STATUS_TOO_LATE;
LABEL_32:
  CmCleanupThreadInfo((__int64 *)&v28);
  return v10;
}
