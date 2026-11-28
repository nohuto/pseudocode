/*
 * XREFs of sub_1800ED610 @ 0x1800ED610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800ED610(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_180229A18;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
