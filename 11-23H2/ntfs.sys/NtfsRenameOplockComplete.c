/*
 * XREFs of NtfsRenameOplockComplete
 * Callers:
 *     <none>
 * Callees:
 *     NtfsOplockComplete
 */

void __fastcall NtfsRenameOplockComplete(_QWORD *a1, PIRP a2)
{
  _DWORD *v2; // rbx

  v2 = (_DWORD *)*a1;
  ExFreePoolWithTag(a1, 0);
  NtfsOplockComplete(v2, a2);
}
