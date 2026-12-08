/*
 * XREFs of NtRollbackRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpRollbackLightWeightTransaction
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtRollbackRegistryTransaction(HANDLE RegistryTransactionHandle, ULONG Flags)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  PVOID v6; // rdi
  PVOID Object; // [rsp+30h] [rbp-58h] BYREF
  __int128 v9; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v10[3]; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  CmpInitializeThreadInfo((__int64)&v9);
  if ( CmpAcquireShutdownRundown() )
  {
    if ( Flags )
    {
      v4 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      Object = 0LL;
      v5 = ObReferenceObjectByHandle(
             RegistryTransactionHandle,
             0x10u,
             CmRegistryTransactionType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
      v6 = Object;
      v4 = v5;
      if ( v5 >= 0 )
      {
        CmpAttachToRegistryProcess((__int64)v10);
        v4 = CmpRollbackLightWeightTransaction((__int64)v6);
        CmpDetachFromRegistryProcess((__int64 *)v10);
        if ( v4 >= 0 )
        {
          v4 = 0;
        }
      }
      if ( v6 )
      {
        ObfDereferenceObject(v6);
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    v4 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo((__int64 *)&v9);
  return v4;
}
