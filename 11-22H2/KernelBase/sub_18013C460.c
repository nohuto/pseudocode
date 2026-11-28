/*
 * XREFs of sub_18013C460 @ 0x18013C460
 * Callers:
 *     sub_18013B810 @ 0x18013B810 (sub_18013B810.c)
 *     sub_18013B8D8 @ 0x18013B8D8 (sub_18013B8D8.c)
 *     sub_18013C384 @ 0x18013C384 (sub_18013C384.c)
 *     sub_18013C518 @ 0x18013C518 (sub_18013C518.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

char __fastcall sub_18013C460(void **a1)
{
  void **v1; // rax
  void *v2; // rcx

  v1 = a1;
  v2 = *a1;
  if ( v2 != (void *)-1LL )
  {
    v1[1] = v2;
    LOBYTE(v1) = AppXFreeMemory_0(v2);
  }
  return (char)v1;
}
