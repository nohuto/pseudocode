/*
 * XREFs of NtFreezeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmFreezeRegistry
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtFreezeRegistry(ULONG TimeOutInSeconds)
{
  NTSTATUS v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v7[3]; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  memset(v7, 0, sizeof(v7));
  CmpInitializeThreadInfo((__int64)&v6);
  if ( TimeOutInSeconds <= 0x384 )
  {
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, KeGetCurrentThread()->PreviousMode) )
    {
      CmpAttachToRegistryProcess((__int64)v7);
      v2 = CmFreezeRegistry(TimeOutInSeconds, v3, v4);
      CmpDetachFromRegistryProcess((__int64 *)v7);
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v2 = STATUS_INVALID_PARAMETER;
  }
  CmCleanupThreadInfo((__int64 *)&v6);
  return v2;
}
