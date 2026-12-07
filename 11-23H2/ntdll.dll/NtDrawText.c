/*
 * XREFs of NtDrawText
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtDrawText(PCUNICODE_STRING Text)
{
  NTSTATUS result; // eax

  result = 227;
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
