/*
 * XREFs of ZwQueryInformationThread
 * Callers:
 *     DifZwQueryInformationThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
