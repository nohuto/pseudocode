/*
 * XREFs of sub_1800D8628 @ 0x1800D8628
 * Callers:
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     sub_18008A9B0 @ 0x18008A9B0 (sub_18008A9B0.c)
 */

_QWORD *__fastcall sub_1800D8628(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  volatile signed __int32 *v5; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = a2[1];
  a2[1] = 0LL;
  *a1 = v2;
  v5 = (volatile signed __int32 *)a1[1];
  a1[1] = v4;
  if ( v5 )
    sub_18008A9B0(v5);
  return a1;
}
