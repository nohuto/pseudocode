/*
 * XREFs of ZwDeleteObjectAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwDeleteObjectAuditAlarm(PCUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  NTSTATUS result; // eax

  result = 219;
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
