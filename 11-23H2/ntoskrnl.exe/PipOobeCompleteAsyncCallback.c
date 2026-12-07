/*
 * XREFs of PipOobeCompleteAsyncCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     VhdDeferredAutoAttachVirtualDisks
 */

void __fastcall PipOobeCompleteAsyncCallback(PVOID P)
{
  VhdDeferredAutoAttachVirtualDisks();
  ExFreePoolWithTag(P, 0);
}
