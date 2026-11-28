/*
 * XREFs of sub_18001E3C8 @ 0x18001E3C8
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     sub_180022FAC @ 0x180022FAC (sub_180022FAC.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 */

__int64 __fastcall sub_18001E3C8(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r10d
  __int64 v3; // r11
  __int64 v4; // rax
  __int64 v5; // r11

  if ( (*(_BYTE *)(a1 + 20) & 1) != 0 )
  {
    return 1;
  }
  else if ( (unsigned int)sub_180022FAC(a1, 47LL, 92LL) )
  {
    v4 = sub_18002303C(v1, *(_QWORD *)(v3 + 8) + 2LL);
    *(_QWORD *)(v5 + 8) = v4;
  }
  return v2;
}
