/*
 * XREFs of ZwEnumerateDriverEntries
 * Callers:
 *     DifZwEnumerateDriverEntriesWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwEnumerateDriverEntries(PVOID Buffer, PULONG BufferLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
