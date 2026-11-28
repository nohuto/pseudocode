/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C025C078
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C019DA84 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C024E028 (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C025C018 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C025FEA0 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C0264274 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0264360 (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0264518 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0264D14 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C0266EC8 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C025B7B0 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, _LIST_ENTRY ***a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rcx
  _LIST_ENTRY **p_Blink; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v7, (int *)qword_1C021ABF0);
  p_Blink = 0LL;
  if ( v4 )
    p_Blink = &v4[-4].Linkage.Blink;
  *a2 = p_Blink;
  if ( !p_Blink )
    return WfpReportAppErrorAsNtStatus((__int64)v4, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
