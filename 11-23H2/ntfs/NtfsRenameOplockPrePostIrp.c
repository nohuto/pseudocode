/*
 * XREFs of NtfsRenameOplockPrePostIrp @ 0x1C0225990
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrp @ 0x1C006C5D0 (NtfsPrePostIrp.c)
 *     NtfsRenameCleanup @ 0x1C00EC834 (NtfsRenameCleanup.c)
 */

void __fastcall NtfsRenameOplockPrePostIrp(__int64 *Context, __int64 Irp)
{
  _QWORD *v2; // rdi
  __int64 v4; // rbx

  v2 = (_QWORD *)Context[1];
  Context[1] = 0LL;
  v4 = *Context;
  NtfsRenameCleanup((__int64)v2);
  NtfsPrePostIrp(v4, Irp);
  *v2 = 0LL;
}
