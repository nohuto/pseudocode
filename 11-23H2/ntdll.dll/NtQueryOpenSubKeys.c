/*
 * XREFs of NtQueryOpenSubKeys
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryOpenSubKeys(POBJECT_ATTRIBUTES TargetKey, PULONG HandleCount)
{
  NTSTATUS result; // eax

  result = 353;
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
