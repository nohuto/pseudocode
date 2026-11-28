/*
 * XREFs of WfpCreateLookasideListSimple @ 0x1C00BA834
 * Callers:
 *     IPSecInitializeUpcallModule @ 0x1C024B190 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C024B2A0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecFwdStateInit @ 0x1C024B540 (IPsecFwdStateInit.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C024B644 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C024B6F8 (IPSecInitializeTunnelModule.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1C024B80C (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitAllModules @ 0x1C024BD98 (IPSecInitAllModules.c)
 *     IdpStateInit @ 0x1C0268008 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C026807C (IdpQosInit.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(struct _NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
