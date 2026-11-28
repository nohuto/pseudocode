/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C016EE90
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C0148580 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0158E64 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C015A874 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C015E254 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C015E374 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C015F008 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C015F084 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C015FC10 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C019E828 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C019EAC0 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C025B888 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C025E83C (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C026888C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0269154 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpHashtableIteratorGetNext(__int64 a1, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax

  v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
  *a2 = v3;
  return v3 != 0LL;
}
