/*
 * XREFs of sub_180163450 @ 0x180163450
 * Callers:
 *     <none>
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

BOOLEAN __fastcall sub_180163450(void *a1)
{
  BOOLEAN result; // al

  if ( a1 )
    return AppXFreeMemory_0(a1);
  return result;
}
