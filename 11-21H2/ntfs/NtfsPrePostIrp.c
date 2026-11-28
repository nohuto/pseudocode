/*
 * XREFs of NtfsPrePostIrp @ 0x1C00692A0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C021C5B0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0013144 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
