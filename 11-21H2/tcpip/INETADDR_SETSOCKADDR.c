/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C00716CC
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C0003250 (IppNotifyNeighborChange.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     AleInspectAcceptRequest @ 0x1C0012B24 (AleInspectAcceptRequest.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 *     InetSetSockAddr @ 0x1C0043FFC (InetSetSockAddr.c)
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0069B18 (WfpAlepDeleteEntryFromTable.c)
 *     LogEtwIcmpMessage @ 0x1C0089F74 (LogEtwIcmpMessage.c)
 *     UdpEnumerateEndpoints @ 0x1C008FAF8 (UdpEnumerateEndpoints.c)
 *     IppTraceWolAddress @ 0x1C00940BC (IppTraceWolAddress.c)
 *     IppDadComplete @ 0x1C009A084 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C009B978 (IppTraceAddressChangeNotificationEvent.c)
 *     FillAddressEntry @ 0x1C009DC1C (FillAddressEntry.c)
 *     TcpEnumerateConnections @ 0x1C009DFBC (TcpEnumerateConnections.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00AA110 (IppTraceDadStateChangeEvent.c)
 *     TcpConnectionRundown @ 0x1C00BE7B8 (TcpConnectionRundown.c)
 *     LogEtwIcmpDrop @ 0x1C00C40D0 (LogEtwIcmpDrop.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C012FF6C (TcpEnumerateBoundEndpoints.c)
 *     TcpRemoveTcbTuple @ 0x1C0137A04 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C01387FC (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C013953C (TcpTraceConnectionSummary.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C013F3E0 (TcpRemoveTimewaitTcbTuple.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0148580 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C014A018 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C01565F4 (AleTerminateTcpConnection.c)
 *     WfpAlepAcceptRedirectToProxyClassify @ 0x1C0162D00 (WfpAlepAcceptRedirectToProxyClassify.c)
 *     IppTraceDisconnectInterface @ 0x1C0171E7C (IppTraceDisconnectInterface.c)
 *     IppProtocolNeighborRundown @ 0x1C0173714 (IppProtocolNeighborRundown.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173D1C (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0173E74 (IppTraceNeighborState.c)
 *     IppGetAddressesFromRoute @ 0x1C0176274 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C0176900 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C0176E44 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017701C (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C01772F8 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0177448 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceWolContext @ 0x1C017EC00 (IppTraceWolContext.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 *     IppTraceSourceAddressSelection @ 0x1C018F5FC (IppTraceSourceAddressSelection.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C00717B8 (Ipv6UnicastAddressScope.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, IN6_ADDR *a3, int a4, __int16 a5)
{
  IN6_ADDR *v5; // r11
  IN6_ADDR v6; // xmm0
  int v7; // r8d
  unsigned int v8; // r9d
  __int64 v9; // r10
  __int64 result; // rax
  int v11; // eax

  v5 = (IN6_ADDR *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v6 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *v5 = v6;
    if ( v5->u.Byte[0] != 0xFF )
      Ipv6UnicastAddressScope(a2 + 8);
    if ( IN6_IS_ADDR_LOOPBACK(v5) || v7 == 14 )
    {
      *(_DWORD *)(v9 + 24) = 0;
      v8 = 0;
    }
    result = v8 >> 28;
    if ( (_DWORD)result == v7 )
      *(_DWORD *)(v9 + 24) = v8 & 0xFFFFFFF;
  }
  else
  {
    v11 = *(_DWORD *)a3->u.Byte;
    *(_WORD *)a2 = 2;
    *(_DWORD *)(a2 + 4) = v11;
    result = 0LL;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)v5->u.Byte = 0LL;
  }
  return result;
}
