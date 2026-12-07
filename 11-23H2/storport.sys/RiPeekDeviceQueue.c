/*
 * XREFs of RiPeekDeviceQueue
 * Callers:
 *     RaidRemoveIoQueue
 *     RiGetEnqueueReason
 * Callees:
 *     RiFlushDeviceLists
 */

_SLIST_HEADER *__fastcall RiPeekDeviceQueue(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *Alignment; // rbx
  _SLIST_HEADER *v3; // rsi
  PSLIST_ENTRY EntrySList; // rax

  Alignment = (_SLIST_HEADER *)a1[9].Alignment;
  if ( Alignment == &a1[9] )
  {
    v3 = a1 + 7;
    Alignment = 0LL;
    if ( !ExQueryDepthSList(a1 + 7) )
    {
      RiFlushDeviceLists(a1);
    }
    if ( ExQueryDepthSList(v3) )
    {
      EntrySList = FirstEntrySList(v3);
      if ( EntrySList )
      {
        return (_SLIST_HEADER *)(&EntrySList[-1].Next + 1);
      }
    }
  }
  return Alignment;
}
