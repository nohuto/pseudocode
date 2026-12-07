/*
 * XREFs of IPSecLookupInboundSaBySPI
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPSecGenerateUniqueRandomSPI
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecLookupSaInbound
 *     IPSecNegotiateSa
 *     IPSecNotifyStatusHndlr
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     IPSecLookupInHashTable
 *     WfpReportAppErrorAsNtStatus
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, _LIST_ENTRY ***a2)
{
  __int64 v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rcx
  _LIST_ENTRY **p_Blink; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable((__int64)&v7, (int *)qword_1C0224D20);
  p_Blink = 0LL;
  if ( v4 )
  {
    p_Blink = &v4[-4].Linkage.Blink;
  }
  *a2 = p_Blink;
  if ( !p_Blink )
  {
    return WfpReportAppErrorAsNtStatus((__int64)v4, "IPSecLookupInboundSaBySPI", -1070202879);
  }
  return v3;
}
