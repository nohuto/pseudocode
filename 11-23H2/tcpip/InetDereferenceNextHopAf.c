/*
 * XREFs of InetDereferenceNextHopAf @ 0x1C0028EE8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0027BA0 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028148 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C68 (TcpFastRetransmitTcbSend.c)
 *     TcpSegmentTcbSend @ 0x1C0036A20 (TcpSegmentTcbSend.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C005BE30 (UdpSetDestinationEndpoint.c)
 *     UdpGetSockOptEndpoint @ 0x1C00874BC (UdpGetSockOptEndpoint.c)
 *     TcpComputeMssOption @ 0x1C008DF68 (TcpComputeMssOption.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A068C (RawSendMessagesOnPathCreation.c)
 *     TcpGetSockOptTcb @ 0x1C00B3B44 (TcpGetSockOptTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTryToEnterBHMode @ 0x1C00BD8B4 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1C00C02EC (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01472B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     RawGetSockOptEndpoint @ 0x1C015A154 (RawGetSockOptEndpoint.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
