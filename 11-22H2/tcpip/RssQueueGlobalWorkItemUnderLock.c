/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C02767CC
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0276808 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C02768F8 (RssQueueUpdateAllAdapters.c)
 * Callees:
 *     <none>
 */

char RssQueueGlobalWorkItemUnderLock()
{
  char result; // al

  result = byte_1C02227A0;
  if ( (byte_1C02227A0 & 1) == 0 )
  {
    byte_1C02227A0 |= 1u;
    return NetioInsertWorkQueue(&unk_1C0223F00, &unk_1C02267B8);
  }
  return result;
}
