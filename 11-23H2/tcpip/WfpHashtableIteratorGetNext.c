/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C00CE75C
 * Callers:
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CE650 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015B250 (ProcessConnectedUdpRedirect.c)
 *     WfpAleEnumEndpoints @ 0x1C0169AF4 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C016D140 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C016D264 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C016DF68 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C016DFE4 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016EB78 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C01ADB24 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C01ADDBC (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C0266ED8 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0269A30 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C027388C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C027414C (IdpQosDeleteAllFlows.c)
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
