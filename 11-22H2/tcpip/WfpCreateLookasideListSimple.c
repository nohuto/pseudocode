/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C00C2CFC
 * Callers:
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0255410 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C02554C8 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C025560C (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitAllModules @ 0x1C02558A0 (IPSecInitAllModules.c)
 *     IPsecFwdStateInit @ 0x1C0255B7C (IPsecFwdStateInit.c)
 *     IPSecInitializeTunnelModule @ 0x1C0255C7C (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C0255D9C (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IdpQosInit @ 0x1C027211C (IdpQosInit.c)
 *     IdpStateInit @ 0x1C02721AC (IdpStateInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
