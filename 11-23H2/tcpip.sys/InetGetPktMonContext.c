/*
 * XREFs of InetGetPktMonContext
 * Callers:
 *     RawCountDiscardedDatagrams
 *     RawLogPacketDiscard
 *     TcpLogPacketDiscard
 *     TcpMatchReceive
 *     TcpTcbReceive
 *     UdpCreateMessageIndications
 *     UdpLogPacketDiscard
 *     UdpReceiveDatagrams
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpGetPktMonContext
 */

volatile signed __int32 *__fastcall InetGetPktMonContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  volatile signed __int32 *(__fastcall *v4)(__int64); // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  v9 = 0LL;
  v6 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v8 = a2;
  v4 = *(volatile signed __int32 *(__fastcall **)(__int64))(v3 + 320);
  if ( v4 == IpNlpGetPktMonContext )
  {
    return IpNlpGetPktMonContext((__int64)&v6);
  }
  else
  {
    return v4((__int64)&v6);
  }
}
