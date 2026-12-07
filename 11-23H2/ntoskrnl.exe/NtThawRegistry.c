/*
 * XREFs of NtThawRegistry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmThawRegistry
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtThawRegistry(void)
{
  NTSTATUS v0; // ebx
  __int128 v2; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v3[3]; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0LL;
  memset(v3, 0, sizeof(v3));
  CmpInitializeThreadInfo((__int64)&v2);
  if ( SeSinglePrivilegeCheck(SeBackupPrivilege, KeGetCurrentThread()->PreviousMode) )
  {
    CmpAttachToRegistryProcess((__int64)v3);
    v0 = CmThawRegistry();
    CmpDetachFromRegistryProcess((__int64 *)v3);
  }
  else
  {
    v0 = STATUS_PRIVILEGE_NOT_HELD;
  }
  CmCleanupThreadInfo((__int64 *)&v2);
  return v0;
}
