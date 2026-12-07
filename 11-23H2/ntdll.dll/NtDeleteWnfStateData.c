/*
 * XREFs of NtDeleteWnfStateData
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtDeleteWnfStateData(PCWNF_STATE_NAME StateName, PCSID ExplicitScope)
{
  NTSTATUS result; // eax

  result = 222;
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
