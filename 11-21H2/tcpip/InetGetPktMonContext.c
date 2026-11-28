/*
 * XREFs of InetGetPktMonContext @ 0x1C00CCA60
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C001B3D4 (UdpCreateMessageIndications.c)
 *     UdpLogPacketDiscard @ 0x1C001C504 (UdpLogPacketDiscard.c)
 *     RawCountDiscardedDatagrams @ 0x1C001DA90 (RawCountDiscardedDatagrams.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 *     RawLogPacketDiscard @ 0x1C008F0C0 (RawLogPacketDiscard.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IpNlpGetPktMonContext @ 0x1C00CF9F0 (IpNlpGetPktMonContext.c)
 */

__int64 __fastcall InetGetPktMonContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64 *); // rax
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
  v4 = *(__int64 (__fastcall **)(__int64 *))(v3 + 320);
  if ( (char *)v4 == (char *)IpNlpGetPktMonContext )
    return IpNlpGetPktMonContext(&v6);
  else
    return v4(&v6);
}
