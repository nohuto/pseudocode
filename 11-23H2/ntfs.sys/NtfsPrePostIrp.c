/*
 * XREFs of NtfsPrePostIrp
 * Callers:
 *     NtfsOffloadWrite
 *     NtfsRenameOplockPrePostIrp
 * Callees:
 *     NtfsPrePostIrpInternal
 */

void __fastcall NtfsPrePostIrp(__int64 a1, PIRP a2)
{
  NtfsPrePostIrpInternal(a1, a2, 1, 0, 1);
}
