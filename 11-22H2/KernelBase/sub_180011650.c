/*
 * XREFs of sub_180011650 @ 0x180011650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 */

_BOOL8 __fastcall sub_180011650(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  __int64 v4; // rax
  void *v5; // rax

  v4 = sub_1800358D0(a1, a2);
  v5 = (void *)sub_180011694(&localAppDataRelativePath, v4, 0LL);
  *a3 = v5;
  qword_1803836F8 = (__int64)v5;
  return v5 != 0LL;
}
