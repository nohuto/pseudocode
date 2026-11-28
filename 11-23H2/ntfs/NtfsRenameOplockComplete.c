/*
 * XREFs of NtfsRenameOplockComplete @ 0x1C0225950
 * Callers:
 *     <none>
 * Callees:
 *     NtfsOplockComplete @ 0x1C016B040 (NtfsOplockComplete.c)
 */

void __fastcall NtfsRenameOplockComplete(_QWORD *Context, PIRP Irp)
{
  _DWORD *v2; // rbx
  __int64 v4; // r8
  __int64 v5; // r9

  v2 = (_DWORD *)*Context;
  ExFreePoolWithTag(Context, 0);
  NtfsOplockComplete(v2, Irp, v4, v5);
}
