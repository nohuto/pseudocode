/*
 * XREFs of ZwShutdownWorkerFactory
 * Callers:
 *     TpReleasePool
 * Callees:
 *     <none>
 */

NTSTATUS ZwShutdownWorkerFactory(HANDLE WorkerFactoryHandle, volatile LONG *PendingWorkerCount)
{
  NTSTATUS result; // eax

  result = 452;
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
