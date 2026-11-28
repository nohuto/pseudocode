/*
 * XREFs of WfpDestroyPerProcessorLookasideList @ 0x1C015BBC8
 * Callers:
 *     WfpAleInitializeSecurityTracking @ 0x1C00C5064 (WfpAleInitializeSecurityTracking.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

void __fastcall WfpDestroyPerProcessorLookasideList(char *a1, ULONG a2)
{
  PplDestroyLookasideList(a1, a2);
}
