/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x1C0266728
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C01A4530 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C01A874C (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A8840 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C025BC5C (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C025C918 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C025642C (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0256662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecLookupInHashTable @ 0x1C0265DD0 (IPSecLookupInHashTable.c)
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
  v7 = IPSecLookupInHashTable((__int64)a1, (int *)qword_1C0223D30[v4]);
  if ( !v7 )
    return WfpReportAppErrorAsNtStatus(v8, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  *a3 = IPSecGetSAFromTrafficHashEntry((__int64)a1, (__int64)v7);
  return v5;
}
