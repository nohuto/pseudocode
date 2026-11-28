/*
 * XREFs of sub_18013379C @ 0x18013379C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     sub_180133834 @ 0x180133834 (sub_180133834.c)
 */

void **__fastcall sub_18013379C(void **a1)
{
  char *v2; // rcx

  v2 = (char *)*a1;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    sub_180133834(v2);
  *a1 = (void *)-1LL;
  return a1;
}
