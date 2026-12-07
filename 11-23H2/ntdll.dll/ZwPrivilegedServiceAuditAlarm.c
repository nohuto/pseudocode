/*
 * XREFs of ZwPrivilegedServiceAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwPrivilegedServiceAuditAlarm(
        PCUNICODE_STRING SubsystemName,
        PCUNICODE_STRING ServiceName,
        HANDLE ClientToken,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  NTSTATUS result; // eax

  result = 322;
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
