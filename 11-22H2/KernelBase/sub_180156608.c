/*
 * XREFs of sub_180156608 @ 0x180156608
 * Callers:
 *     sub_18001BE28 @ 0x18001BE28 (sub_18001BE28.c)
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     sub_180026744 @ 0x180026744 (sub_180026744.c)
 *     sub_180026928 @ 0x180026928 (sub_180026928.c)
 *     sub_180069DA0 @ 0x180069DA0 (sub_180069DA0.c)
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

char __fastcall sub_180156608(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LOBYTE(v1) = AppXFreeMemory_0(v1);
  return (char)v1;
}
