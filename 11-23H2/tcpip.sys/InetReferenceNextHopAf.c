/*
 * XREFs of InetReferenceNextHopAf
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpLimitedTransmitTcbSend
 *     TcpSackRetransmitTcbSend
 *     UdpSendMessages
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpReferenceNextHop
 */

signed __int64 __fastcall InetReferenceNextHopAf(__int64 a1, unsigned int *a2)
{
  signed __int64 (__fastcall *v2)(unsigned int *); // rax

  v2 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(a1 + 48) + 120LL);
  if ( v2 == IpNlpReferenceNextHop )
  {
    return IpNlpReferenceNextHop(a2);
  }
  else
  {
    return v2(a2);
  }
}
