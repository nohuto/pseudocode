/*
 * XREFs of WfpDestroyPerProcessorLookasideList @ 0x1C015C788
 * Callers:
 *     WfpAleInitializeSecurityTracking @ 0x1C00C5994 (WfpAleInitializeSecurityTracking.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void __fastcall WfpDestroyPerProcessorLookasideList(char *a1, ULONG a2)
{
  PplDestroyLookasideList(a1, a2);
}
