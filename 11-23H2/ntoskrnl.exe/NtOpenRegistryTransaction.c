/*
 * XREFs of NtOpenRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     NtClose
 *     ObOpenObjectByName
 */

NTSTATUS NtOpenRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes)
{
  BOOLEAN v6; // si
  NTSTATUS v7; // ebx
  char PreviousMode; // r14
  __int64 v9; // rax
  HANDLE Handle; // [rsp+48h] [rbp-30h] BYREF
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF

  v12 = 0LL;
  Handle = 0LL;
  CmpInitializeThreadInfo((__int64)&v12);
  v6 = CmpAcquireShutdownRundown();
  if ( v6 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v9 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)RegistryTransactionHandle < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)RegistryTransactionHandle;
      }
      *(_QWORD *)v9 = 0LL;
    }
    else
    {
      *RegistryTransactionHandle = 0LL;
    }
    v7 = ObOpenObjectByName(
           (__int64)ObjAttributes,
           (__int64)CmRegistryTransactionType,
           PreviousMode,
           0LL,
           DesiredAccess,
           0LL,
           &Handle);
    if ( v7 >= 0 )
    {
      *RegistryTransactionHandle = Handle;
      Handle = 0LL;
      v7 = 0;
    }
  }
  else
  {
    v7 = STATUS_TOO_LATE;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v12);
  return v7;
}
