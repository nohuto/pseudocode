/*
 * XREFs of sub_180022FE8 @ 0x180022FE8
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_180020C64 @ 0x180020C64 (sub_180020C64.c)
 *     sub_180022D90 @ 0x180022D90 (sub_180022D90.c)
 *     sub_1800B0A00 @ 0x1800B0A00 (sub_1800B0A00.c)
 * Callees:
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 */

_BOOL8 __fastcall sub_180022FE8(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rax
  int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // r8

  v2 = (unsigned __int16 *)sub_18002303C(a1, a2);
  v3 = *v2;
  return ((unsigned __int16)(v3 - 97) <= 0x19u || (unsigned __int16)(v3 - 65) <= 0x19u)
      && (*(_WORD *)sub_18002303C((unsigned int)(v3 - 97), v2 + 1) == 58 || *(_WORD *)sub_18002303C(v4, v5) == 124);
}
