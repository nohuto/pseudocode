/*
 * XREFs of InetReferenceNextHopAf @ 0x1C0028E88
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0027BA0 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028148 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C68 (TcpFastRetransmitTcbSend.c)
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C0028EC0 (IpNlpReferenceNextHop.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetReferenceNextHopAf(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64); // rax

  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 120LL);
  if ( v2 == IpNlpReferenceNextHop )
    return IpNlpReferenceNextHop(a2);
  else
    return v2(a2);
}
