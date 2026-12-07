/*
 * XREFs of RssQueueGlobalWorkItemUnderLock
 * Callers:
 *     RssQueueResetInitialState
 *     RssQueueUpdateAllAdapters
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
    return NetioInsertWorkQueue((__int64)&unk_1C0224F00, (__int64)&unk_1C0227800);
  }
  return result;
}
