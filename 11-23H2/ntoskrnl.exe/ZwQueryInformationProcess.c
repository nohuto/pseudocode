/*
 * XREFs of ZwQueryInformationProcess
 * Callers:
 *     BiLogFileOwnerProcess
 *     DifZwQueryInformationProcessWrapper
 *     RtlCheckXfgFailureInformation
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
