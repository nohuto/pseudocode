/*
 * XREFs of MiWriteStandbyLookasideEntry
 * Callers:
 *     MiClearEntireStandbyLookasideList
 *     MiRebuildStandbyLookasideList
 *     MiReplaceStandbyLookaside
 *     MiUnlinkPageFromListEx
 * Callees:
 *     MiIsDecayPfn
 *     MiPurgingPageFromLookaside
 *     MiSetStandbyLookasideState
 */

void __fastcall MiWriteStandbyLookasideEntry(ULONG_PTR *a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v4; // r9
  ULONG_PTR v5; // r8
  __int64 v6; // rcx

  v4 = (unsigned int)a2;
  v5 = *a1;
  *a1 = a3;
  if ( v5 != -1LL && !MiIsDecayPfn(v5) )
  {
    MiPurgingPageFromLookaside(v4, v5);
  }
  if ( a3 != -1LL && !MiIsDecayPfn(a3, a2, v5, v4) )
  {
    MiSetStandbyLookasideState(v6, 1);
  }
}
