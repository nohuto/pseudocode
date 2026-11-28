/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00B6E08
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00319D8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00B6840 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C01A7304 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C0256ED0 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0259950 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0261B34 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 * Callees:
 *     IPSecAcquireReadLockConnDb @ 0x1C0256560 (IPSecAcquireReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x1C0263DF4 (IPSecRefNsConnEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C0263E2C (IPSecReleaseReadLockConnDb.c)
 */

__int64 __fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, _QWORD *a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v7; // rcx
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+42h] [rbp+1Ah]
  char v10; // [rsp+43h] [rbp+1Bh]

  v10 = HIBYTE(a3);
  result = 0LL;
  v4 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a1 + 168) )
  {
    IPSecAcquireReadLockConnDb(&v8);
    v4 = *(_QWORD *)(a1 + 168);
    if ( v4 )
      IPSecRefNsConnEntry(v7, *(_QWORD *)(a1 + 168));
    result = IPSecReleaseReadLockConnDb(&v8);
  }
  *a2 = v4;
  return result;
}
