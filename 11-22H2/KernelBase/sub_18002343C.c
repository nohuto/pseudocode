/*
 * XREFs of sub_18002343C @ 0x18002343C
 * Callers:
 *     sub_180022D90 @ 0x180022D90 (sub_180022D90.c)
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_1800585C0 @ 0x1800585C0 (sub_1800585C0.c)
 *     sub_18005B860 @ 0x18005B860 (sub_18005B860.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 *     sub_180135AF4 @ 0x180135AF4 (sub_180135AF4.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18002343C(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & word_1802CBBA0[a1 - 32]) != 0;
}
