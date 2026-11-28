/*
 * XREFs of sub_180022FAC @ 0x180022FAC
 * Callers:
 *     sub_18001E3C8 @ 0x18001E3C8 (sub_18001E3C8.c)
 *     sub_18001E708 @ 0x18001E708 (sub_18001E708.c)
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_180020C64 @ 0x180020C64 (sub_180020C64.c)
 *     sub_180020D18 @ 0x180020D18 (sub_180020D18.c)
 * Callees:
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 */

__int64 __fastcall sub_180022FAC(__int64 a1)
{
  __int16 v1; // cx
  __int16 v2; // r8
  __int16 v3; // r9
  __int64 result; // rax

  v1 = *(_WORD *)sub_18002303C(a1, *(_QWORD *)(a1 + 8));
  result = 0LL;
  if ( v1 && (v1 == v3 || v1 == v2) )
    return 1LL;
  return result;
}
