/*
 * XREFs of sub_180156660 @ 0x180156660
 * Callers:
 *     sub_18015662C @ 0x18015662C (sub_18015662C.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

void **__fastcall sub_180156660(void **P)
{
  void *v2; // rcx

  v2 = *P;
  if ( v2 )
    LocalFree(v2);
  AppXFreeMemory_0(P);
  return P;
}
