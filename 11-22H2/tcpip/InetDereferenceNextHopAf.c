/*
 * XREFs of InetDereferenceNextHopAf @ 0x1C0028EA8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0027B60 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C28 (TcpFastRetransmitTcbSend.c)
 *     TcpSegmentTcbSend @ 0x1C00369E0 (TcpSegmentTcbSend.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C005B6B0 (UdpSetDestinationEndpoint.c)
 *     UdpGetSockOptEndpoint @ 0x1C0086B1C (UdpGetSockOptEndpoint.c)
 *     TcpComputeMssOption @ 0x1C008D7E8 (TcpComputeMssOption.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009FF0C (RawSendMessagesOnPathCreation.c)
 *     TcpGetSockOptTcb @ 0x1C00B3214 (TcpGetSockOptTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC280 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTryToEnterBHMode @ 0x1C00BCF84 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1C00BF9BC (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0146790 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     RawGetSockOptEndpoint @ 0x1C0159594 (RawGetSockOptEndpoint.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetDereferenceNextHopAf(__int64 a1, unsigned int *a2)
{
  __int64 (__fastcall *v2)(); // rax
  __int64 result; // rax

  v2 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 128LL);
  if ( v2 != IpNlpDereferenceNextHop )
    return ((__int64 (__fastcall *)(unsigned int *))v2)(a2);
  result = *a2;
  if ( (_DWORD)result == 1634496585 )
    return IppDereferenceLocalAddress(a2);
  if ( (_DWORD)result == 1701736521 )
    return IppDereferenceNeighbor(a2);
  return result;
}
