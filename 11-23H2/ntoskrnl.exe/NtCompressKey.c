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
  _QWORD *v7; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rbx
  ULONG_PTR v10; // rsi
  PVOID Object; // [rsp+30h] [rbp-58h] BYREF
  __int128 v13; // [rsp+38h] [rbp-50h] BYREF
  _OWORD v14[3]; // [rsp+48h] [rbp-40h] BYREF

  Object = 0LL;
  v13 = 0LL;
  memset(v14, 0, sizeof(v14));
  CmpInitializeThreadInfo((__int64)&v13);
  v2 = CmCheckNoTxContext();
  if ( v2 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v5 = (unsigned __int8)KeyHandle & 3;
      v6 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v4, PreviousMode, &Object, 0LL);
      v7 = Object;
      v2 = v6;
      if ( v6 >= 0 )
      {
        if ( CmpAcquireShutdownRundown() )
        {
          while ( 1 )
          {
            CmpLockRegistryExclusive();
            v2 = CmpPerformKeyBodyDeletionCheck((__int64)v7, 0LL);
            if ( v2 < 0 )
            {
              break;
            }
            v8 = v7[1];
            v9 = *(_QWORD **)(v8 + 32);
            if ( *(_DWORD *)(v8 + 40) != *(_DWORD *)(v9[8] + 36LL) )
            {
              v2 = STATUS_INVALID_PARAMETER;
              break;
            }
            v10 = (ULONG_PTR)(v9 + 526);
            if ( !CmpIsWriteQueueActive(v9 + 526) )
            {
              v10 = (ULONG_PTR)(v9 + 524);
              if ( !CmpIsWriteQueueActive(v9 + 524) )
              {
                CmpAttachToRegistryProcess((__int64)v14);
                v2 = CmCompressKey(*(_QWORD *)(v7[1] + 32LL), v5);
                CmpDetachFromRegistryProcess((__int64 *)v14);
                break;
              }
            }
            HvLockHiveFlusherExclusive((__int64)v9);
            CmpWaitOnHiveWriteQueue((__int64)v9, v10);
          }
          CmpUnlockRegistry();
          CmpReleaseShutdownRundown();
        }
        else
        {
          v2 = STATUS_TOO_LATE;
        }
      }
      if ( v7 )
      {
        ObfDereferenceObject(v7);
      }
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  CmCleanupThreadInfo((__int64 *)&v13);
  return v2;
}
