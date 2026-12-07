/*
 * XREFs of WfpDestroyPerProcessorLookasideList
 * Callers:
 *     WfpAleInitializeSecurityTracking
 * Callees:
 *     PplDestroyLookasideList
 */

void __fastcall WfpDestroyPerProcessorLookasideList(char *a1, ULONG a2)
{
  PplDestroyLookasideList(a1, a2);
}
