/*
 * XREFs of ExDeletePagedLookasideList
 * Callers:
 *     DifExDeletePagedLookasideListWrapper
 *     FsRtlDeleteExtraCreateParameterLookasideList
 * Callees:
 *     ExpFlushGeneralLookaside
 *     ExpRemoveGeneralLookaside
 */

void __stdcall ExDeletePagedLookasideList(PPAGED_LOOKASIDE_LIST Lookaside)
{
  ExpRemoveGeneralLookaside(&ExPagedLookasideLock, (__int64)Lookaside);
  ExpFlushGeneralLookaside((__int64)Lookaside);
}
