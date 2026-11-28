/*
 * XREFs of sub_1800D81FC @ 0x1800D81FC
 * Callers:
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     sub_18008A9B0 @ 0x18008A9B0 (sub_18008A9B0.c)
 */

__int64 __fastcall sub_1800D81FC(__int64 a1)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(volatile signed __int32 **)(v2 + 24);
    if ( v3 )
      sub_18008A9B0(v3);
  }
  return sub_1800D81DC(a1);
}
