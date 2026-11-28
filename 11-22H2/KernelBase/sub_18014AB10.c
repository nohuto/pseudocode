/*
 * XREFs of sub_18014AB10 @ 0x18014AB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014B0F4 @ 0x18014B0F4 (sub_18014B0F4.c)
 */

_BOOL8 __fastcall sub_18014AB10(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *v4; // rax

  v4 = (void *)sub_18014B0F4(a1, a2);
  *a3 = v4;
  qword_180384FF8 = (__int64)v4;
  return v4 != 0LL;
}
