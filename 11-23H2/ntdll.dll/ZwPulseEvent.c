/*
 * XREFs of ZwPulseEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwPulseEvent(HANDLE EventHandle, PLONG PreviousState)
{
  NTSTATUS result; // eax

  result = 326;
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
