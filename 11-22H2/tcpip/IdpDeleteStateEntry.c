/*
 * XREFs of IdpDeleteStateEntry @ 0x1C0272914
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C027288C (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0272B90 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00CF858 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C017C6D8 (WfpHashtableRemove.c)
 *     IdpDerefStateEntry @ 0x1C0272974 (IdpDerefStateEntry.c)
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
