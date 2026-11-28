/*
 * XREFs of WfpDestroyPerProcessorLookasideList @ 0x1C014B2C8
 * Callers:
 *     WfpAleInitializeSecurityTracking @ 0x1C00B945C (WfpAleInitializeSecurityTracking.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void __fastcall WfpDestroyPerProcessorLookasideList(char *a1, ULONG a2)
{
  PplDestroyLookasideList(a1, a2);
}
