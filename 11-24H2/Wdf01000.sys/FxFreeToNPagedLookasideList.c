/*
 * XREFs of FxFreeToNPagedLookasideList
 * Callers:
 *     ?_Reclaim@FxLookasideList@@KAXPEAU_FX_DRIVER_GLOBALS@@PEAU_NPAGED_LOOKASIDE_LIST@@PEAVFxMemoryBufferFromLookaside@@@Z
 *     ?FreeSgListBuffer@FxDmaScatterGatherTransaction@@AEAAXXZ
 *     ?Reclaim@FxNPagedLookasideList@@MEAAXPEAVFxMemoryBufferFromLookaside@@@Z
 *     ?ReclaimPool@FxNPagedLookasideListFromPool@@MEAAXPEAX@Z
 *     ?SelfDestruct@FxRequestFromLookaside@@MEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall FxFreeToNPagedLookasideList(_NPAGED_LOOKASIDE_LIST *Lookaside, void *Entry)
{
  ExFreeToNPagedLookasideList(Lookaside, Entry);
}
