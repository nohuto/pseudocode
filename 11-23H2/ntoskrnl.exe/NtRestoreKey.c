/*
 * XREFs of NtRestoreKey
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
 *     CmRestoreKey
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtRestoreKey(HANDLE KeyHandle, HANDLE FileHandle, ULONG Flags)
{
  char v6; // r12
  KPROCESSOR_MODE PreviousMode; // si
  int v8; // ebx
  __int64 v9; // r8
  NTSTATUS v10; // eax
  HANDLE v11; // rdi
  int v12; // eax
  PVOID v13; // rdx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v15; // rdi
  HANDLE v16; // r15
  int v17; // eax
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
  v6 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v26, 0, sizeof(v26));
  CmpInitializeThreadInfo((__int64)&v22);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( CmpAcquireShutdownRundown() )
  {
    v8 = CmCheckNoTxContext();
    if ( v8 < 0 )
    {
LABEL_27:
      CmpReleaseShutdownRundown();
      goto LABEL_28;
    }
    if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
    {
      v8 = -1073741727;
      goto LABEL_27;
    }
    if ( PreviousMode == 1 )
    {
      v10 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 1, 0, &Handle);
      v11 = Handle;
      v8 = v10;
      if ( v10 < 0 )
      {
LABEL_24:
        if ( v11 && v11 != FileHandle )
        {
          ZwClose(v11);
        }
        goto LABEL_27;
      }
    }
    else
    {
      v11 = FileHandle;
      Handle = FileHandle;
    }
    v12 = CmObReferenceObjectByHandle(KeyHandle, 0, v9, PreviousMode, &Object, 0LL);
    v13 = Object;
    v8 = v12;
    if ( v12 < 0 )
    {
LABEL_22:
      if ( v13 )
      {
        ObfDereferenceObject(v13);
      }
      goto LABEL_24;
    }
    if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) != 0 )
    {
      v8 = -1073741790;
      goto LABEL_22;
    }
    CurrentThread = KeGetCurrentThread();
    v15 = Object;
    v16 = Handle;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v23 = v15;
      *((_QWORD *)&v23 + 1) = v16;
      LODWORD(v24) = Flags;
      v17 = CmpCallCallBacksEx(41, &v23, 0LL, 1, 42, 0LL, (__int64)v21);
      v8 = v17;
      if ( v17 < 0 )
      {
        if ( v17 == -1073740541 )
        {
          v8 = 0;
        }
LABEL_21:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v13 = Object;
        v11 = Handle;
        goto LABEL_22;
      }
      v6 = 1;
    }
    CmpAttachToRegistryProcess((__int64)v26);
    v8 = CmRestoreKey(v15, v16, Flags, PreviousMode);
    CmpDetachFromRegistryProcess((__int64 *)v26);
    if ( v6 )
    {
      v8 = CmPostCallbackNotificationEx(42, (__int64)v15, v8, (__int64)&v23, 0LL, v21);
    }
    goto LABEL_21;
  }
  v8 = -1073741431;
LABEL_28:
  CmCleanupThreadInfo((__int64 *)&v22);
  return v8;
}
