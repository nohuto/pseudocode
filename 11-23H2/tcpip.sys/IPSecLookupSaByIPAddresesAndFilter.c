/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 *     IPSecDetermineSaMatchInbound
 *     IPSecDetermineSaMatchOutbound
 *     IPSecFindDuplicateOutboundSA
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry
 *     IPSecLookupInHashTable
 *     IPSecTraceFilterFromIndexingInfo
 *     WfpReportAppErrorAsNtStatus
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(_DWORD *a1, unsigned __int8 a2, __int64 *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  __int64 v8; // rcx

  v4 = a2;
  v5 = 0LL;
  *a3 = 0LL;
  WfpTraceEnterFunction("IPSecLookupSaByIPAddresesAndFilter");
  IPSecTraceFilterFromIndexingInfo(a1);
  v7 = IPSecLookupInHashTable((__int64)a1, (int *)qword_1C0224D30[v4]);
  if ( !v7 )
  {
    return WfpReportAppErrorAsNtStatus(v8, "IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  }
  *a3 = IPSecGetSAFromTrafficHashEntry((__int64)a1, (__int64)v7);
  return v5;
}
