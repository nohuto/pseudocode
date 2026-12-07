/*
 * XREFs of ZwDisplayString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwDisplayString(PCUNICODE_STRING String)
{
  NTSTATUS result; // eax

  result = 226;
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
