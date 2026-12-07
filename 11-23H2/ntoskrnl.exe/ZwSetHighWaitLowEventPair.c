/*
 * XREFs of ZwSetHighWaitLowEventPair
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetHighWaitLowEventPair(HANDLE EventPairHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
