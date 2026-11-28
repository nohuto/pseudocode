/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C026CAD0
 * Callers:
 *     RssQueueResetInitialState @ 0x1C026CB0C (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C026CB58 (RssQueueUpdateAllAdapters.c)
 * Callees:
 *     <none>
 */

char RssQueueGlobalWorkItemUnderLock()
{
  char result; // al

  result = RssGlobalWorkItem;
  if ( (RssGlobalWorkItem & 1) == 0 )
  {
    RssGlobalWorkItem |= 1u;
    return NetioInsertWorkQueue(&RssWorkQueue, &RssGlobalWorkQueueEntry);
  }
  return result;
}
