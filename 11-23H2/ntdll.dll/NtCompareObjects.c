/*
 * XREFs of NtCompareObjects
 * Callers:
 *     RtlIsCurrentProcess
 *     RtlIsCurrentThread
 * Callees:
 *     <none>
 */

NTSTATUS NtCompareObjects(HANDLE FirstObjectHandle, HANDLE SecondObjectHandle)
{
  NTSTATUS result; // eax

  result = 157;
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
