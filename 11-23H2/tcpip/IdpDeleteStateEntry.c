/*
 * XREFs of IdpDeleteStateEntry @ 0x1C0273914
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x1C027388C (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1C0273B90 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00D0188 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C017D398 (WfpHashtableRemove.c)
 *     IdpDerefStateEntry @ 0x1C0273974 (IdpDerefStateEntry.c)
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
