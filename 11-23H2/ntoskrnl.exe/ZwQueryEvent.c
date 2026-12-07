/*
 * XREFs of ZwQueryEvent
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryEvent(
        HANDLE EventHandle,
        EVENT_INFORMATION_CLASS EventInformationClass,
        PVOID EventInformation,
        ULONG EventInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
