/*
 * XREFs of IopDeleteIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IopDeleteIoCompletionInternal
 */

void __fastcall IopDeleteIoCompletion(KSPIN_LOCK *a1)
{
  IopDeleteIoCompletionInternal(a1, 0);
}
