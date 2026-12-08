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
  ULONG_PTR v4; // r8
  __int64 v5; // r8
  int v6; // r9d
  __int64 v7; // rcx

  v4 = *a1;
  *a1 = a3;
  if ( v4 != -1LL && !MiIsDecayPfn(v4) )
  {
    MiPurgingPageFromLookaside(v6, v5);
  }
  if ( a3 != -1LL && !MiIsDecayPfn(a3) )
  {
    MiSetStandbyLookasideState(v7, 1);
  }
}
