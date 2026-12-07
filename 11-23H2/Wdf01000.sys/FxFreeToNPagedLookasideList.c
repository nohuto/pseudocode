/*
 * XREFs of FxFreeToNPagedLookasideList
 * Callers:
 *     ?FreeSgListBuffer@FxDmaScatterGatherTransaction@@AEAAXXZ
 *     ?Reclaim@FxNPagedLookasideList@@MEAAXPEAVFxMemoryBufferFromLookaside@@@Z
 *     ?Reclaim@FxNPagedLookasideListFromPool@@MEAAXPEAVFxMemoryBufferFromLookaside@@@Z
 *     ?Reclaim@FxPagedLookasideListFromPool@@MEAAXPEAVFxMemoryBufferFromLookaside@@@Z
 *     ?ReclaimPool@FxNPagedLookasideListFromPool@@MEAAXPEAX@Z
 *     ?ReclaimPool@FxPagedLookasideListFromPool@@MEAAXPEAX@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxFreeToNPagedLookasideList(_PAGED_LOOKASIDE_LIST *Lookaside, _SLIST_ENTRY *Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( ExQueryDepthSList(&Lookaside->L.ListHead) < Lookaside->L.Depth )
  {
    ExpInterlockedPushEntrySList(&Lookaside->L.ListHead, Entry);
  }
  else
  {
    ++Lookaside->L.FreeMisses;
    ((void (__fastcall *)(_SLIST_ENTRY *))Lookaside->L.FreeEx)(Entry);
  }
}
