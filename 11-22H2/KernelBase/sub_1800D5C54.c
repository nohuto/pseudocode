/*
 * XREFs of sub_1800D5C54 @ 0x1800D5C54
 * Callers:
 *     sub_1800D8488 @ 0x1800D8488 (sub_1800D8488.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     sub_18008A9B0 @ 0x18008A9B0 (sub_18008A9B0.c)
 */

__int64 __fastcall sub_1800D5C54(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v2; // rcx

  v2 = (volatile signed __int32 *)a2[3];
  if ( v2 )
    sub_18008A9B0(v2);
  return sub_1800E7764(a2);
}
