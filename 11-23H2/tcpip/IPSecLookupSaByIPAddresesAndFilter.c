/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x1C0267758
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C01A53B0 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C01A95FC (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A96F0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C025CC5C (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C025D918 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C025742C (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0257662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecLookupInHashTable @ 0x1C0266E00 (IPSecLookupInHashTable.c)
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
  WfpTraceEnterFunction((__int64)"IPSecLookupSaByIPAddresesAndFilter");
  IPSecTraceFilterFromIndexingInfo(a1);
  v7 = IPSecLookupInHashTable((__int64)a1, (int *)qword_1C0224D30[v4]);
  if ( !v7 )
    return WfpReportAppErrorAsNtStatus(v8, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  *a3 = IPSecGetSAFromTrafficHashEntry((__int64)a1, (__int64)v7);
  return v5;
}
