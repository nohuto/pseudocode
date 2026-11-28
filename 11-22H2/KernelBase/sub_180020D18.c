/*
 * XREFs of sub_180020D18 @ 0x180020D18
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     sub_180022FAC @ 0x180022FAC (sub_180022FAC.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 */

__int64 __fastcall sub_180020D18(__int64 a1)
{
  _WORD *v1; // rax
  __int64 v2; // r9
  unsigned int v3; // r10d
  int v4; // r8d

  v1 = (_WORD *)sub_18002303C(a1, *(_QWORD *)(a1 + 8));
  v3 = 0;
  if ( *v1 && !(unsigned int)sub_180022FAC(v2, 63LL, 35LL) )
    return (unsigned int)(v4 - 34);
  return v3;
}
