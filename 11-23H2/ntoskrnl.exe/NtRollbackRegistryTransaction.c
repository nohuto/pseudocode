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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  NTSTATUS v7; // ebx
  NTSTATUS v8; // eax
  PVOID v9; // rdi
  PVOID Object; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v13[3]; // [rsp+48h] [rbp-40h] BYREF

  v12 = 0LL;
  memset(v13, 0, sizeof(v13));
  CmpInitializeThreadInfo((__int64)&v12);
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v5, v4, v6) )
  {
    if ( Flags )
    {
      v7 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(
             RegistryTransactionHandle,
             0x10u,
             CmRegistryTransactionType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
      v9 = Object;
      v7 = v8;
      if ( v8 >= 0 )
      {
        CmpAttachToRegistryProcess((__int64)v13);
        v7 = CmpRollbackLightWeightTransaction((__int64)v9);
        CmpDetachFromRegistryProcess((__int64 *)v13);
        if ( v7 >= 0 )
        {
          v7 = 0;
        }
      }
      if ( v9 )
      {
        ObfDereferenceObject(v9);
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    v7 = STATUS_TOO_LATE;
  }
  CmCleanupThreadInfo((__int64 *)&v12);
  return v7;
}
