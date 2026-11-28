/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C02777CC
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0277808 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C02778F8 (RssQueueUpdateAllAdapters.c)
 * Callees:
 *     <none>
 */

char RssQueueGlobalWorkItemUnderLock()
{
  char result; // al

  result = byte_1C0223760;
  if ( (byte_1C0223760 & 1) == 0 )
  {
    byte_1C0223760 |= 1u;
    return NetioInsertWorkQueue(&unk_1C0224F00, &unk_1C0227800);
  }
  return result;
}
