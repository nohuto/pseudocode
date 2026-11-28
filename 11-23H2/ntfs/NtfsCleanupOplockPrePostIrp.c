/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C006C580
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  NtfsReleaseVcb((__int64)Context, Context[12]);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
