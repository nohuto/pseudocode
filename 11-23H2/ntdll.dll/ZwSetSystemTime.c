/*
 * XREFs of ZwSetSystemTime
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetSystemTime(PLARGE_INTEGER SystemTime, PLARGE_INTEGER PreviousTime)
{
  NTSTATUS result; // eax

  result = 443;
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
