/*
 * XREFs of ZwQueryInformationJobObject
 * Callers:
 *     DifZwQueryInformationJobObjectWrapper
 *     NtQueryInformationProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
