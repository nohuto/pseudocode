/*
 * XREFs of EQoSpFreePolicy @ 0x1C0241B08
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x1C0241904 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpNetRateControlSet @ 0x1C0241D24 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSpFreePolicy(void **P)
{
  void *v2; // rcx

  v2 = *P;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x79535145u);
  ExFreePoolWithTag(P, 0x79535145u);
}
