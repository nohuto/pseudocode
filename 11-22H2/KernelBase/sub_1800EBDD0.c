/*
 * XREFs of sub_1800EBDD0 @ 0x1800EBDD0
 * Callers:
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800EBDD0(int a1)
{
  return a1 > 1000
      && (a1 <= 1200
       || (unsigned int)(a1 - 1301) <= 3
       || (unsigned int)(a1 - 2200) <= 0xB
       || (unsigned int)(a1 - 2400) <= 5);
}
