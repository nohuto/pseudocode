/*
 * XREFs of NtPrivilegeObjectAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtPrivilegeObjectAuditAlarm(
        PCUNICODE_STRING SubsystemName,
        PVOID HandleId,
        HANDLE ClientToken,
        ACCESS_MASK DesiredAccess,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  NTSTATUS result; // eax

  result = 321;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
