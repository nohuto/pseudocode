/*
 * XREFs of WfpCreateLookasideListSimple
 * Callers:
 *     IdpQosInit
 *     IdpStateInit
 *     IPsecFwdStateInit
 *     IPSecInitalizeCNGAuthAlgorithms
 *     IPSecInitAllModules
 *     IPSecInitializeNsConnectionModule
 *     IPSecInitializeTunnelModule
 *     IPSecInitializeUpcallModule
 *     IPSecInitializeWorkItemManagementModule
 * Callees:
 *     <none>
 */

void __fastcall WfpCreateLookasideListSimple(_NPAGED_LOOKASIDE_LIST *a1, SIZE_T Size, ULONG Tag)
{
  ExInitializeNPagedLookasideList(a1, 0LL, 0LL, 0x200u, Size, Tag, 0);
}
