/*
 * XREFs of InetQueryPathInfoAf @ 0x1C005C1B8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpSegmentTcbSend @ 0x1C0036A20 (TcpSegmentTcbSend.c)
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C0037DB0 (UdpSendMessagesOnPath.c)
 *     UdpSetDestinationEndpoint @ 0x1C005BE30 (UdpSetDestinationEndpoint.c)
 *     UdpGetSockOptEndpoint @ 0x1C00874BC (UdpGetSockOptEndpoint.c)
 *     TcpComputeMssOption @ 0x1C008DF68 (TcpComputeMssOption.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A068C (RawSendMessagesOnPathCreation.c)
 *     TcpGetSockOptTcb @ 0x1C00B3B44 (TcpGetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00BD8B4 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1C00C02EC (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01472B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     RawGetSockOptEndpoint @ 0x1C015A154 (RawGetSockOptEndpoint.c)
 * Callees:
 *     IpNlpQueryPathInformation @ 0x1C005C220 (IpNlpQueryPathInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(_QWORD *); // rax
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  v8[0] = a2;
  v8[2] = a4;
  v8[1] = a3;
  v6 = *(__int64 (__fastcall **)(_QWORD *))(v5 + 80);
  if ( (char *)v6 == (char *)IpNlpQueryPathInformation )
    LODWORD(result) = IpNlpQueryPathInformation(v8);
  else
    LODWORD(result) = v6(v8);
  if ( (int)result >= 0 && a5 )
    *a5 = v9;
  return (unsigned int)result;
}
