/*
 * XREFs of KiEpfCompletionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KiEpfDrainCompletionQueue
 */

void KiEpfCompletionDpcRoutine()
{
  _InterlockedIncrement(&dword_140C4182C);
  KiEpfDrainCompletionQueue();
}
