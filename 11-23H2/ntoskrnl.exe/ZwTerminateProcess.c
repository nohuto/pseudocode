/*
 * XREFs of ZwTerminateProcess
 * Callers:
 *     KiDispatchException
 *     PsCallEnclave
 *     PsDispatchIumService
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwTerminateProcess(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
