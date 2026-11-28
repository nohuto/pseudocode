/*
 * XREFs of sub_1800D81DC @ 0x1800D81DC
 * Callers:
 *     sub_1800D69D4 @ 0x1800D69D4 (sub_1800D69D4.c)
 *     sub_1800D81FC @ 0x1800D81FC (sub_1800D81FC.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800D81DC(__int64 a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    return sub_1800E7764(v1);
  return result;
}
