/*
 * XREFs of KeDisableQueueingPriorityIncrement
 * Callers:
 *     NtCreateWorkerFactory
 * Callees:
 *     <none>
 */

void __fastcall KeDisableQueueingPriorityIncrement(volatile signed __int32 *a1)
{
  _interlockedbittestandset(a1, 9u);
}
