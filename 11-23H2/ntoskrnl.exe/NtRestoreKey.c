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
  struct _KTHREAD *CurrentThread; // rcx
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r8
  NTSTATUS v13; // eax
  HANDLE v14; // rdi
  int v15; // eax
  __int64 v16; // r8
  PVOID v17; // rdx
  __int64 v18; // rcx
  struct _KTHREAD *v19; // rax
  _QWORD *v20; // rdi
  HANDLE v21; // r15
  int v22; // eax
  HANDLE Handle; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v27; // [rsp+60h] [rbp-59h] BYREF
  __int128 v28; // [rsp+70h] [rbp-49h] BYREF
  __int128 v29; // [rsp+80h] [rbp-39h]
  __int128 v30; // [rsp+90h] [rbp-29h]
  _OWORD v31[3]; // [rsp+A0h] [rbp-19h] BYREF

  Object = 0LL;
  Handle = 0LL;
  v26[1] = v26;
  v26[0] = v26;
  v27 = 0LL;
  v6 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  memset(v31, 0, sizeof(v31));
  CmpInitializeThreadInfo((__int64)&v27);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(CurrentThread, v9, v10) )
  {
    v11 = CmCheckNoTxContext();
    if ( v11 < 0 )
    {
LABEL_27:
      CmpReleaseShutdownRundown();
      goto LABEL_28;
    }
    if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
    {
      v11 = -1073741727;
      goto LABEL_27;
    }
    if ( PreviousMode == 1 )
    {
      v13 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 1, 0, &Handle);
      v14 = Handle;
      v11 = v13;
      if ( v13 < 0 )
      {
LABEL_24:
        if ( v14 && v14 != FileHandle )
        {
          ZwClose(v14);
        }
        goto LABEL_27;
      }
    }
    else
    {
      v14 = FileHandle;
      Handle = FileHandle;
    }
    v15 = CmObReferenceObjectByHandle(KeyHandle, 0, v12, PreviousMode, &Object, 0LL);
    v17 = Object;
    v11 = v15;
    if ( v15 < 0 )
    {
LABEL_22:
      if ( v17 )
      {
        ObfDereferenceObject(v17);
      }
      goto LABEL_24;
    }
    v18 = *(unsigned int *)(*((_QWORD *)Object + 1) + 8LL);
    if ( (v18 & 0x80u) != 0LL )
    {
      v11 = -1073741790;
      goto LABEL_22;
    }
    v19 = KeGetCurrentThread();
    v20 = Object;
    v21 = Handle;
    --v19->KernelApcDisable;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v18, v17, v16) )
    {
      *(_QWORD *)&v28 = v20;
      *((_QWORD *)&v28 + 1) = v21;
      LODWORD(v29) = Flags;
      v22 = CmpCallCallBacksEx(41, &v28, 0LL, 1, 42, 0LL, (__int64)v26);
      v11 = v22;
      if ( v22 < 0 )
      {
        if ( v22 == -1073740541 )
        {
          v11 = 0;
        }
LABEL_21:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v17 = Object;
        v14 = Handle;
        goto LABEL_22;
      }
      v6 = 1;
    }
    CmpAttachToRegistryProcess((__int64)v31);
    v11 = CmRestoreKey(v20, v21, Flags, PreviousMode);
    CmpDetachFromRegistryProcess((__int64 *)v31);
    if ( v6 )
    {
      v11 = CmPostCallbackNotificationEx(42, (__int64)v20, v11, (__int64)&v28, 0LL, v26);
    }
    goto LABEL_21;
  }
  v11 = -1073741431;
LABEL_28:
  CmCleanupThreadInfo((__int64 *)&v27);
  return v11;
}
