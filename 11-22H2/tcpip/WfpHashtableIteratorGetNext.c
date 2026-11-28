/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C00CDE2C
 * Callers:
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CDD20 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015A690 (ProcessConnectedUdpRedirect.c)
 *     WfpAleEnumEndpoints @ 0x1C0168E84 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C016C4D0 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C016C5F4 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C016D2F8 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C016D374 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016DF08 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C017C57C (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C01ACC74 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C01ACF0C (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C0265EA8 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02689E0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C027288C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C027314C (IdpQosDeleteAllFlows.c)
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
