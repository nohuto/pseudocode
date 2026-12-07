/*
 * XREFs of ZwWaitForWorkViaWorkerFactory
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     <none>
 */

NTSTATUS ZwWaitForWorkViaWorkerFactory(HANDLE WorkerFactoryHandle, PFILE_IO_COMPLETION_INFORMATION MiniPacket)
{
  NTSTATUS result; // eax

  result = 483;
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
