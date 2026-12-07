/*
 * XREFs of ZwWaitForWorkViaWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWaitForWorkViaWorkerFactory(HANDLE WorkerFactoryHandle, PFILE_IO_COMPLETION_INFORMATION MiniPacket)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
