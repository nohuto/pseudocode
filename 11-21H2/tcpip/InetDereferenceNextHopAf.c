/*
 * XREFs of InetDereferenceNextHopAf @ 0x1C0068D40
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C002AC50 (TcpSegmentTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpGetSockOptEndpoint @ 0x1C008AD18 (UdpGetSockOptEndpoint.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpComputeMssOption @ 0x1C0097320 (TcpComputeMssOption.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     TcpGetSockOptTcb @ 0x1C00AFBEC (TcpGetSockOptTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpTryToEnterBHMode @ 0x1C00B21A4 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1C00B4DA8 (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01344A0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     RawGetSockOptEndpoint @ 0x1C0147064 (RawGetSockOptEndpoint.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetDereferenceNextHopAf(__int64 a1, volatile signed __int32 *a2)
{
  __int64 (__fastcall *v2)(unsigned int *); // rax
  __int64 result; // rax
  int v4; // eax

  v2 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(a1 + 48) + 128LL);
  if ( v2 != IpNlpDereferenceNextHop )
    return v2((unsigned int *)a2);
  result = *(unsigned int *)a2;
  if ( (_DWORD)result == 1634496585 )
    return IppDereferenceLocalAddress(a2);
  if ( (_DWORD)result == 1701736521 )
  {
    v4 = *((_DWORD *)a2 + 1);
    if ( v4 == 2 )
    {
      if ( (*((_BYTE *)a2 + 69) & 9) != 8 )
      {
LABEL_6:
        result = (unsigned int)_InterlockedExchangeAdd(a2 + 1, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
          return IppCleanupNeighbor(a2);
        return result;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 344LL) + 56LL));
      v4 = *((_DWORD *)a2 + 1);
    }
    if ( v4 <= 0 )
      KeBugCheck(0x1Cu);
    goto LABEL_6;
  }
  return result;
}
