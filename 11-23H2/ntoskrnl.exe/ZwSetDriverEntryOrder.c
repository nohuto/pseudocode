/*
 * XREFs of ZwSetDriverEntryOrder
 * Callers:
 *     DifZwSetDriverEntryOrderWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetDriverEntryOrder(PULONG Ids, ULONG Count)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
