/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x1C02666C0
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A20A8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01ABEB4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupSaInbound @ 0x1C0258654 (IPSecLookupSaInbound.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C0266660 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecNegotiateSa @ 0x1C026A064 (IPSecNegotiateSa.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C026E430 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C026E51C (IPSecNotifyStatusHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C026E6E0 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C026EF10 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C02710E4 (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x1C0265DD0 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, _LIST_ENTRY ***a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rcx
  _LIST_ENTRY **p_Blink; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v7, (int *)qword_1C0223D20);
  p_Blink = 0LL;
  if ( v4 )
    p_Blink = &v4[-4].Linkage.Blink;
  *a2 = p_Blink;
  if ( !p_Blink )
    return WfpReportAppErrorAsNtStatus((__int64)v4, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
