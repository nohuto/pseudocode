/*
 * XREFs of NtfsPrePostIrp @ 0x1C006C5D0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C0225990 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
