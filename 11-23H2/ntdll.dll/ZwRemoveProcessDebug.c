/*
 * XREFs of ZwRemoveProcessDebug
 * Callers:
 *     DbgUiDebugActiveProcess
 *     DbgUiStopDebugging
 * Callees:
 *     <none>
 */

NTSTATUS ZwRemoveProcessDebug(HANDLE ProcessHandle, HANDLE DebugObjectHandle)
{
  NTSTATUS result; // eax

  result = 382;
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
