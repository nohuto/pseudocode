/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C017CD94
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0268EE8 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C026A1AC (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0273B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0274534 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
