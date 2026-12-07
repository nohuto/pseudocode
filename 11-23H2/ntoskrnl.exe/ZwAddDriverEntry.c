/*
 * XREFs of ZwAddDriverEntry
 * Callers:
 *     DifZwAddDriverEntryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAddDriverEntry(PEFI_DRIVER_ENTRY DriverEntry, PULONG Id)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
