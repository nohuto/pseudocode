/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C0004574
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     LogEtwIcmpMessage @ 0x1C0017624 (LogEtwIcmpMessage.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0017C94 (IppTraceNeighborChangeNotificationEvent.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C001D3B0 (Icmpv6ReceiveDatagrams.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0050304 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     UdpConnectRedirect @ 0x1C005B9BC (UdpConnectRedirect.c)
 *     UdpReceiveControlMessages @ 0x1C005E528 (UdpReceiveControlMessages.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IppSendControl @ 0x1C00838AC (IppSendControl.c)
 *     IppDadComplete @ 0x1C0091888 (IppDadComplete.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0092A14 (IppTraceDadStateChangeEvent.c)
 *     IppNotifyAddressChange @ 0x1C0093CCC (IppNotifyAddressChange.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C0093DE8 (IppTraceAddressChangeNotificationEvent.c)
 *     TcpEnumerateConnections @ 0x1C00973BC (TcpEnumerateConnections.c)
 *     FillAddressEntry @ 0x1C00985C0 (FillAddressEntry.c)
 *     AleInspectAcceptRequest @ 0x1C00A59C8 (AleInspectAcceptRequest.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 *     InetSetSockAddr @ 0x1C00AC538 (InetSetSockAddr.c)
 *     TcpConnectionRundown @ 0x1C00CADA4 (TcpConnectionRundown.c)
 *     InetLogPacketDrop @ 0x1C00DC832 (InetLogPacketDrop.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C014287C (TcpEnumerateBoundEndpoints.c)
 *     TcpRemoveTcbTuple @ 0x1C014A594 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C014B370 (TcpSelectWildcardPort.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C014F5C8 (TcpRemoveTimewaitTcbTuple.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015B250 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C015B7E0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C0165ED4 (AleTerminateTcpConnection.c)
 *     WfpAlepAcceptRedirectToProxyClassify @ 0x1C0171CE0 (WfpAlepAcceptRedirectToProxyClassify.c)
 *     IppTraceDisconnectInterface @ 0x1C018054C (IppTraceDisconnectInterface.c)
 *     IppProtocolNeighborRundown @ 0x1C0182008 (IppProtocolNeighborRundown.c)
 *     IppTraceNeighborDiscovery @ 0x1C01827B8 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0182910 (IppTraceNeighborState.c)
 *     IppGetAddressesFromRoute @ 0x1C0184AE0 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C018510C (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C0185650 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0185834 (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C0185B14 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0185C64 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceWolAddress @ 0x1C018D1B0 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C018D2B8 (IppTraceWolContext.c)
 *     IppLogPacketDiscard @ 0x1C0190A94 (IppLogPacketDiscard.c)
 *     IppTraceSourceAddressSelection @ 0x1C019D6B4 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C01A01F0 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0065B48 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int128 v7; // xmm0
  char v8; // r9
  const IN6_ADDR *v9; // rcx
  __int64 v10; // rcx
  char v11; // r9
  int v12; // ecx
  __int64 result; // rax
  int v14; // eax
  __m128i v15; // [rsp+20h] [rbp-28h] BYREF

  v5 = a2 + 8;
  v6 = a2;
  if ( a1 == 23 )
  {
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    *(_DWORD *)(a2 + 4) = 0;
    v7 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *(_OWORD *)v5 = v7;
    v8 = *(_BYTE *)v5;
    if ( *(_BYTE *)v5 == 0xFF )
    {
      v12 = *(_BYTE *)(a2 + 9) & 0xF;
    }
    else
    {
      v9 = (const IN6_ADDR *)(a2 + 8);
      v15 = 0LL;
      if ( (v5 & 1) != 0 )
      {
        v9 = (const IN6_ADDR *)&v15;
        v15 = *(__m128i *)v5;
        v8 = _mm_cvtsi128_si32(v15);
      }
      if ( v8 == -2 && (v9->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v9) )
      {
        v12 = 2;
      }
      else if ( v11 == -2 && (*(_BYTE *)(v10 + 1) & 0xC0) == 0xC0 )
      {
        v12 = 5;
      }
      else
      {
        v12 = 14;
      }
    }
    if ( !*(_WORD *)v5
      && !*(_WORD *)(v5 + 2)
      && !*(_WORD *)(v5 + 4)
      && !*(_WORD *)(v5 + 6)
      && !*(_WORD *)(v5 + 8)
      && !*(_WORD *)(v5 + 10)
      && !*(_WORD *)(v5 + 12)
      && *(_WORD *)(v5 + 14) == 256
      || v12 == 14 )
    {
      *(_DWORD *)(v6 + 24) = 0;
    }
    result = *(_DWORD *)(v6 + 24) >> 28;
    if ( (_DWORD)result == v12 )
      *(_DWORD *)(v6 + 24) &= 0xFFFFFFFu;
  }
  else
  {
    v14 = *(_DWORD *)a3;
    *(_WORD *)a2 = 2;
    *(_DWORD *)(a2 + 4) = v14;
    result = 0LL;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)v5 = 0LL;
  }
  return result;
}
