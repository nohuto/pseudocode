/*
 * XREFs of sub_1C00429C0 @ 0x1C00429C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00414E0 @ 0x1C00414E0 (sub_1C00414E0.c)
 *     sub_1C004166C @ 0x1C004166C (sub_1C004166C.c)
 */

__int64 __fastcall sub_1C00429C0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 968);
  sub_1C00414E0(v1);
  sub_1C004166C(v1);
  return 1000LL;
}
