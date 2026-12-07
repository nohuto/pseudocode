/*
 * XREFs of ZwSystemDebugControl
 * Callers:
 *     NtCreateUserProcess
 *     PspLocateSystemDll
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSystemDebugControl(
        SYSDBG_COMMAND Command,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
