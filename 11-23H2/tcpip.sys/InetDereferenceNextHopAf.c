/*
 * XREFs of InetDereferenceNextHopAf
 * Callers:
 *     ExitBHMode
 *     RawGetSockOptEndpoint
 *     RawSendMessagesOnPathCreation
 *     TcpComputeMssOption
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpGetSockOptTcb
 *     TcpLimitedTransmitTcbSend
 *     TcpSackRetransmitTcbSend
 *     TcpSegmentTcbSend
 *     TcpSetSockOptTcb
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTryToEnterBHMode
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpGetSockOptEndpoint
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 */

void __fastcall InetDereferenceNextHopAf(__int64 a1, _DWORD *a2)
{
  __int64 (__fastcall *v2)(); // rax

  v2 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 128LL);
  if ( v2 == IpNlpDereferenceNextHop )
  {
    if ( *a2 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)a2);
    }
    else if ( *a2 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)a2);
    }
  }
  else
  {
    ((void (__fastcall *)(_DWORD *))v2)(a2);
  }
}
