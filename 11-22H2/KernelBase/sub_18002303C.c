/*
 * XREFs of sub_18002303C @ 0x18002303C
 * Callers:
 *     sub_18001E3C8 @ 0x18001E3C8 (sub_18001E3C8.c)
 *     sub_18001E708 @ 0x18001E708 (sub_18001E708.c)
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_180020C64 @ 0x180020C64 (sub_180020C64.c)
 *     sub_180020D18 @ 0x180020D18 (sub_180020D18.c)
 *     sub_180022D90 @ 0x180022D90 (sub_180022D90.c)
 *     sub_180022FAC @ 0x180022FAC (sub_180022FAC.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_1800239A4 @ 0x1800239A4 (sub_1800239A4.c)
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023C94 @ 0x180023C94 (sub_180023C94.c)
 *     sub_180023E48 @ 0x180023E48 (sub_180023E48.c)
 *     sub_1800240D0 @ 0x1800240D0 (sub_1800240D0.c)
 *     sub_180081204 @ 0x180081204 (sub_180081204.c)
 *     sub_1800B0A00 @ 0x1800B0A00 (sub_1800B0A00.c)
 *     sub_1800B0ABC @ 0x1800B0ABC (sub_1800B0ABC.c)
 *     sub_180135268 @ 0x180135268 (sub_180135268.c)
 *     sub_1801353FC @ 0x1801353FC (sub_1801353FC.c)
 *     sub_1801355B4 @ 0x1801355B4 (sub_1801355B4.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18002303C(__int64 a1, _WORD *a2)
{
  while ( ((*a2 - 9) & 0xFFFA) == 0 && *a2 != 14 )
    ++a2;
  return a2;
}
