/*
 * XREFs of NtReleaseWorkerFactoryWorker
 * Callers:
 *     TpPostTask
 *     TppPrepareDirectParams
 * Callees:
 *     <none>
 */

NTSTATUS NtReleaseWorkerFactoryWorker(HANDLE WorkerFactoryHandle)
{
  NTSTATUS result; // eax

  result = 380;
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
