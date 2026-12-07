/*
 * XREFs of INETADDR_SETSOCKADDR
 * Callers:
 *     AleInspectAcceptRequest
 *     AleTerminateTcpConnection
 *     FillAddressEntry
 *     Icmpv6ReceiveDatagrams
 *     InetLogPacketDrop
 *     InetSetSockAddr
 *     IppDadComplete
 *     IppFindNextHopAtDpc
 *     IppGetAddressesFromRoute
 *     IppLogPacketDiscard
 *     IppLogRouteBlockedEvent
 *     IppLogRouteLookupEvent
 *     IppLogRouteSelectionEvent
 *     IppLogSourceConstraint
 *     IppLogSrcAddrLookupEvent
 *     IppLoopbackEnqueue
 *     IppNotifyAddressChange
 *     IppProtocolNeighborRundown
 *     IppSendControl
 *     IppTraceAddressChangeNotificationEvent
 *     IppTraceDadStateChangeEvent
 *     IppTraceDisconnectInterface
 *     IppTraceNeighborChangeNotificationEvent
 *     IppTraceNeighborDiscovery
 *     IppTraceNeighborState
 *     IppTraceSourceAddressSelection
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     LogEtwIcmpDrop
 *     LogEtwIcmpMessage
 *     ProcessConnectedUdpRedirect
 *     ProcessRedirectLayerForNonNativeTCP
 *     TcpConnectionRundown
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateConnections
 *     TcpIoControlTcb
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpSelectWildcardPort
 *     TcpShutdownTcb
 *     TcpTraceConnectionSummary
 *     UdpConnectRedirect
 *     UdpReceiveControlMessages
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAcceptRedirectToProxyClassify
 *     WfpAlepDeleteEntryFromTable
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_LOOPBACK
 */

void INETADDR_SETSOCKADDR(ADDRESS_FAMILY af, PSOCKADDR a, const void *addr, SCOPE_ID scope, USHORT port)
{
  CHAR *v5; // r10
  PSOCKADDR v6; // r11
  __int128 v7; // xmm0
  char v8; // r9
  const IN6_ADDR *v9; // rcx
  __int64 v10; // rcx
  char v11; // r9
  int v12; // ecx
  int v13; // eax
  __m128i v14; // [rsp+20h] [rbp-28h] BYREF

  v5 = &a->sa_data[6];
  v6 = a;
  if ( af == 23 )
  {
    a->sa_family = 23;
    *(_WORD *)a->sa_data = port;
    *(_DWORD *)&a->sa_data[2] = 0;
    v7 = *(_OWORD *)addr;
    *(SCOPE_ID *)&a[1].sa_data[6] = scope;
    *(_OWORD *)v5 = v7;
    v8 = *v5;
    if ( *v5 == -1 )
    {
      v12 = a->sa_data[7] & 0xF;
    }
    else
    {
      v9 = (const IN6_ADDR *)&a->sa_data[6];
      v14 = 0LL;
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        v9 = (const IN6_ADDR *)&v14;
        v14 = *(__m128i *)v5;
        v8 = _mm_cvtsi128_si32(v14);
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
      && !*((_WORD *)v5 + 1)
      && !*((_WORD *)v5 + 2)
      && !*((_WORD *)v5 + 3)
      && !*((_WORD *)v5 + 4)
      && !*((_WORD *)v5 + 5)
      && !*((_WORD *)v5 + 6)
      && *((_WORD *)v5 + 7) == 256
      || v12 == 14 )
    {
      *(_DWORD *)&v6[1].sa_data[6] = 0;
    }
    if ( *(_DWORD *)&v6[1].sa_data[6] >> 28 == v12 )
    {
      *(_DWORD *)&v6[1].sa_data[6] &= 0xFFFFFFFu;
    }
  }
  else
  {
    v13 = *(_DWORD *)addr;
    a->sa_family = 2;
    *(_DWORD *)&a->sa_data[2] = v13;
    *(_WORD *)a->sa_data = port;
    *(_QWORD *)v5 = 0LL;
  }
}
