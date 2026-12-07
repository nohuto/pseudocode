/*
 * XREFs of ZwSetInformationJobObject
 * Callers:
 *     DifZwSetInformationJobObjectWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationJobObject(
        HANDLE JobHandle,
        ULONG JobObjectInformationClass,
        PVOID JobObjectInformation,
        ULONG JobObjectInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
