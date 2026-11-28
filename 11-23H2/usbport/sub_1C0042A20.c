/*
 * XREFs of sub_1C0042A20 @ 0x1C0042A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 *     sub_1C004166C @ 0x1C004166C (sub_1C004166C.c)
 */

__int64 __fastcall sub_1C0042A20(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi

  v1 = *(_QWORD *)(a1 + 968);
  v2 = sub_1C0041580(v1);
  sub_1C004166C(v1);
  return v2;
}
