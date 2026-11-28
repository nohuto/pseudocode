/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C017C0D4
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0267E98 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C026915C (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0272B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0273534 (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
