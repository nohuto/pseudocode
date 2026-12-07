/*
 * XREFs of KiAltReturnDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void KiAltReturnDpcRoutine()
{
  ExQueueWorkItem(&stru_140C40DD8, CriticalWorkQueue);
}
