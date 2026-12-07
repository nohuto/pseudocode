/*
 * XREFs of InetQueryPathInfoAf
 * Callers:
 *     ExitBHMode
 *     RawGetSockOptEndpoint
 *     RawSendMessagesOnPathCreation
 *     TcpComputeMssOption
 *     TcpGetSockOptTcb
 *     TcpSegmentTcbSend
 *     TcpSetSockOptTcb
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTryToEnterBHMode
 *     UdpGetSockOptEndpoint
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpQueryPathInformation
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64); // rax
  __int64 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  v8[0] = a2;
  v8[2] = a4;
  v8[1] = a3;
  v6 = *(__int64 (__fastcall **)(__int64))(v5 + 80);
  if ( v6 == IpNlpQueryPathInformation )
  {
    LODWORD(result) = IpNlpQueryPathInformation((__int64)v8);
  }
  else
  {
    LODWORD(result) = v6((__int64)v8);
  }
  if ( (int)result >= 0 && a5 )
  {
    *a5 = v9;
  }
  return (unsigned int)result;
}
