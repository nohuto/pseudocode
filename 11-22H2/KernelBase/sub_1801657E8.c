/*
 * XREFs of sub_1801657E8 @ 0x1801657E8
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

BOOLEAN __fastcall sub_1801657E8(void **a1)
{
  void *v1; // rcx
  BOOLEAN result; // al

  v1 = *a1;
  if ( v1 )
    return AppXFreeMemory_0(v1);
  return result;
}
