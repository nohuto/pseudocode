/*
 * XREFs of MiWakeFileOnlyReaper
 * Callers:
 *     MiInsertPageInList
 *     MiQueueExtentPfnDeletion
 * Callees:
 *     ExQueueWorkItem
 */

void MiWakeFileOnlyReaper()
{
  if ( !byte_140C657E9 )
  {
    stru_140C657A8.List.Flink = 0LL;
    stru_140C657A8.WorkerRoutine = (void (__fastcall *)(void *))MiDeleteExtentPfns;
    stru_140C657A8.Parameter = (void *)1;
    ExQueueWorkItem(&stru_140C657A8, DelayedWorkQueue);
    byte_140C657E9 = 1;
  }
}
