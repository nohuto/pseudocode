/*
 * XREFs of NtCompressKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmCompressKey
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsWriteQueueActive
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     HvLockHiveFlusherExclusive
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCompressKey(HANDLE KeyHandle)
{
  NTSTATUS v2; // ebx
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v4; // r8
  unsigned int v5; // ebp
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rdi
  __int64 v11; // r8
  _QWORD *v12; // rbx
  ULONG_PTR v13; // rsi
  PVOID Object; // [rsp+30h] [rbp-58h] BYREF
  __int128 v16; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v17[3]; // [rsp+48h] [rbp-40h] BYREF

  Object = 0LL;
  v16 = 0LL;
  memset(v17, 0, sizeof(v17));
  CmpInitializeThreadInfo((__int64)&v16);
  v2 = CmCheckNoTxContext();
  if ( v2 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v5 = (unsigned __int8)KeyHandle & 3;
      v6 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v4, PreviousMode, &Object, 0LL);
      v10 = Object;
      v2 = v6;
      if ( v6 >= 0 )
      {
        if ( (unsigned __int8)CmpAcquireShutdownRundown(v8, v7, v9) )
        {
          while ( 1 )
          {
            CmpLockRegistryExclusive();
            v2 = CmpPerformKeyBodyDeletionCheck((__int64)v10, 0LL);
            if ( v2 < 0 )
            {
              break;
            }
            v11 = v10[1];
            v12 = *(_QWORD **)(v11 + 32);
            if ( *(_DWORD *)(v11 + 40) != *(_DWORD *)(v12[8] + 36LL) )
            {
              v2 = STATUS_INVALID_PARAMETER;
              break;
            }
            v13 = (ULONG_PTR)(v12 + 526);
            if ( !CmpIsWriteQueueActive(v12 + 526) )
            {
              v13 = (ULONG_PTR)(v12 + 524);
              if ( !CmpIsWriteQueueActive(v12 + 524) )
              {
                CmpAttachToRegistryProcess((__int64)v17);
                v2 = CmCompressKey(*(_QWORD *)(v10[1] + 32LL), v5);
                CmpDetachFromRegistryProcess((__int64 *)v17);
                break;
              }
            }
            HvLockHiveFlusherExclusive((__int64)v12);
            CmpWaitOnHiveWriteQueue((__int64)v12, v13);
          }
          CmpUnlockRegistry();
          CmpReleaseShutdownRundown();
        }
        else
        {
          v2 = STATUS_TOO_LATE;
        }
      }
      if ( v10 )
      {
        ObfDereferenceObject(v10);
      }
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  CmCleanupThreadInfo((__int64 *)&v16);
  return v2;
}
