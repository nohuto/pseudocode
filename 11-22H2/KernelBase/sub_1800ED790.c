/*
 * XREFs of sub_1800ED790 @ 0x1800ED790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800ED790(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_180229878;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
