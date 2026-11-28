/*
 * XREFs of sub_18015967C @ 0x18015967C
 * Callers:
 *     sub_18008B41C @ 0x18008B41C (sub_18008B41C.c)
 *     sub_1801596A8 @ 0x1801596A8 (sub_1801596A8.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180158704 @ 0x180158704 (sub_180158704.c)
 */

BOOLEAN __fastcall sub_18015967C(_QWORD *P)
{
  BOOLEAN result; // al

  if ( P )
  {
    sub_180158704(P, 0);
    return AppXFreeMemory_0(P);
  }
  return result;
}
