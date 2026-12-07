/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 * Callers:
 *     IPSecGetFilterFromNLTLInfo
 *     IPsecGetNattWireRemotePortOutbound
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IpSecShouldReclassifyPacketOutbound
 *     IPSecTranslateOutboundSecurePacketList
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     IPSecAcquireReadLockConnDb
 *     IPSecRefNsConnEntry
 *     IPSecReleaseReadLockConnDb
 */

void __fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  _LOCK_STATE_EX v7; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+43h] [rbp+1Bh]

  v8 = HIBYTE(a3);
  v3 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  if ( *(_QWORD *)(a1 + 168) )
  {
    IPSecAcquireReadLockConnDb(&v7);
    v3 = *(_QWORD *)(a1 + 168);
    if ( v3 )
    {
      IPSecRefNsConnEntry(v6, *(_QWORD *)(a1 + 168));
    }
    IPSecReleaseReadLockConnDb(&v7);
  }
  *a2 = v3;
}
