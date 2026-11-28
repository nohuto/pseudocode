/*
 * XREFs of sub_18001DAB4 @ 0x18001DAB4
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001DAB4(__int64 a1)
{
  switch ( *(_DWORD *)(a1 + 16) )
  {
    case 1:
      return sub_1801353FC();
    case 2:
      return sub_180023C94();
    case 9:
      return sub_1800B0A00();
    case 0xA:
      return sub_1801355B4();
    case 0xB:
      return sub_180023C94();
  }
  return sub_180135268();
}
