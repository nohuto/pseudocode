/*
 * XREFs of sub_180021ADC @ 0x180021ADC
 * Callers:
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_1800592F8 @ 0x1800592F8 (sub_1800592F8.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 */

__int64 __fastcall sub_180021ADC(__int64 a1, __int64 a2, SIZE_T a3, _QWORD *a4)
{
  HLOCAL v5; // rax

  v5 = LocalAlloc(0x40u, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
