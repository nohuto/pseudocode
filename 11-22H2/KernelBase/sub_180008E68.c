/*
 * XREFs of sub_180008E68 @ 0x180008E68
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

PVOID __fastcall sub_180008E68(PVOID *a1, PVOID a2)
{
  PVOID result; // rax

  result = *a1;
  if ( *a1 != a2 )
  {
    AppXFreeMemory_0(*a1);
    result = a2;
    *a1 = a2;
  }
  return result;
}
