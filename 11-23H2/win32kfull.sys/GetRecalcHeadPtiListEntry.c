/*
 * XREFs of ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 * Callers:
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 *     zzzReattachThreads
 * Callees:
 *     ?IsPackedQueueRecalc@@YAHXZ
 */

struct _LIST_ENTRY *GetRecalcHeadPtiListEntry(void)
{
  if ( IsPackedQueueRecalc() )
  {
    return (struct _LIST_ENTRY *)(SGDGetUserSessionState() + 16888);
  }
  else
  {
    return (struct _LIST_ENTRY *)(*(_QWORD *)(gptiCurrent + 464LL) + 176LL);
  }
}
