/*
 * XREFs of ZwSetBootEntryOrder
 * Callers:
 *     BiSetBootEntryOrder
 *     DifZwSetBootEntryOrderWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetBootEntryOrder(PULONG Ids, ULONG Count)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
