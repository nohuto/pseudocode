/*
 * XREFs of NtfsPrePostIrp @ 0x1C006C590
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C0225B90 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
