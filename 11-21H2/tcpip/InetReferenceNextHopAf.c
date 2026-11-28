/*
 * XREFs of InetReferenceNextHopAf @ 0x1C00B0E04
 * Callers:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C0068470 (IpNlpReferenceNextHop.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetReferenceNextHopAf(__int64 a1, unsigned int *a2)
{
  __int64 (__fastcall *v2)(unsigned int *); // rax

  v2 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(a1 + 48) + 120LL);
  if ( v2 == IpNlpReferenceNextHop )
    return IpNlpReferenceNextHop(a2);
  else
    return v2(a2);
}
