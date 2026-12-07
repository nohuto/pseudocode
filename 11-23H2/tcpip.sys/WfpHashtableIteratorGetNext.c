/*
 * XREFs of WfpHashtableIteratorGetNext
 * Callers:
 *     IdpDeleteAllStateEntries
 *     IdpEnumStateEntries
 *     IdpQosDeleteAllFlows
 *     IdpQosUpdateStatistics
 *     IPsecDeleteAllFwdStateEntries
 *     IPsecVisitHashTableEntries
 *     ProcessConnectedUdpRedirect
 *     WfpAleEnumEndpoints
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpDestroyAppSidTable
 *     WfpDestroyFilePathTable
 *     WfpHashtableDestroy
 *     WfpRollbackAppSidTableEntries
 *     WfpRollbackFilePathTableEntries
 *     WfpVpnAppTriggerUninit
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
