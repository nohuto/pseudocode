/*
 * XREFs of sub_1800730FC @ 0x1800730FC
 * Callers:
 *     sub_1800049D0 @ 0x1800049D0 (sub_1800049D0.c)
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_18007312C @ 0x18007312C (sub_18007312C.c)
 */

__int64 __fastcall sub_1800730FC(_WORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return sub_18007312C(a1, v3, 0LL, a3);
  result = 2147942487LL;
  if ( v3 )
    *a1 = 0;
  return result;
}
