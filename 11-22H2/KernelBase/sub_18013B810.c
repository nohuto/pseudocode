/*
 * XREFs of sub_18013B810 @ 0x18013B810
 * Callers:
 *     sub_18013B8D8 @ 0x18013B8D8 (sub_18013B8D8.c)
 * Callees:
 *     sub_18013C460 @ 0x18013C460 (sub_18013C460.c)
 */

_QWORD *__fastcall sub_18013B810(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // rbx
  _QWORD *result; // rax

  v2 = *a2;
  v3 = a2[1];
  v5 = a2[2];
  *a2 = -1LL;
  a2[1] = -1LL;
  a2[2] = -1LL;
  sub_18013C460();
  *a1 = v2;
  result = a1;
  a1[1] = v3;
  a1[2] = v5;
  return result;
}
