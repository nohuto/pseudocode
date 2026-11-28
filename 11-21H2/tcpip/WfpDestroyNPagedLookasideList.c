/*
 * XREFs of WfpDestroyNPagedLookasideList @ 0x1C016E9C8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C025DC0C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C025EFD8 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0268B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C026953C (IdpQosShutdown.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpDestroyNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1)
{
  ExDeleteNPagedLookasideList(a1);
}
