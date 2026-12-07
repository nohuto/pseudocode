/*
 * XREFs of ZwSetLowEventPair
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetLowEventPair(HANDLE EventPairHandle)
{
  NTSTATUS result; // eax

  result = 435;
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
