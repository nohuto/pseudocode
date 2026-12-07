/*
 * XREFs of ZwSetInformationProcess
 * Callers:
 *     CmpInitializeRegistryProcess
 *     DifZwSetInformationProcessWrapper
 *     RtlCreateUserStack
 *     RtlpWow64CreateUserStack
 *     StartFirstUserProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
