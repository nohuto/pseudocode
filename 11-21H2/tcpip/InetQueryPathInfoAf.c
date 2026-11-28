/*
 * XREFs of InetQueryPathInfoAf @ 0x1C0046354
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C002AC50 (TcpSegmentTcbSend.c)
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     UdpGetSockOptEndpoint @ 0x1C008AD18 (UdpGetSockOptEndpoint.c)
 *     TcpComputeMssOption @ 0x1C0097320 (TcpComputeMssOption.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     TcpGetSockOptTcb @ 0x1C00AFBEC (TcpGetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00B21A4 (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1C00B4DA8 (ExitBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01344A0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     RawGetSockOptEndpoint @ 0x1C0147064 (RawGetSockOptEndpoint.c)
 * Callees:
 *     IpNlpQueryPathInformation @ 0x1C0046B10 (IpNlpQueryPathInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
