/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C00C362C
 * Callers:
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0256410 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C02564C8 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C025660C (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitAllModules @ 0x1C02568A0 (IPSecInitAllModules.c)
 *     IPsecFwdStateInit @ 0x1C0256B7C (IPsecFwdStateInit.c)
 *     IPSecInitializeTunnelModule @ 0x1C0256C7C (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C0256D9C (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IdpQosInit @ 0x1C027311C (IdpQosInit.c)
 *     IdpStateInit @ 0x1C02731AC (IdpStateInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
