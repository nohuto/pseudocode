/*
 * XREFs of IdpDeleteStateEntry @ 0x1C0268914
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C026888C (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0268B90 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00C3BD4 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C016EEC8 (WfpHashtableRemove.c)
 *     IdpDerefStateEntry @ 0x1C0268974 (IdpDerefStateEntry.c)
 */

__int64 __fastcall IdpDeleteStateEntry(__int64 a1)
{
  WfpHashtableRemove(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpStateTable);
  *(_DWORD *)(a1 + 248) |= 1u;
  if ( !WfpStopTimer(gIdpTimerManager, a1 + 56) )
    IdpDerefStateEntry(a1);
  return IdpDerefStateEntry(a1);
}
