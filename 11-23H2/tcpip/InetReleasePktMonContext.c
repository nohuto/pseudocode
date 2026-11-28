/*
 * XREFs of InetReleasePktMonContext @ 0x1C00D2FD8
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     RawCountDiscardedDatagrams @ 0x1C0023A10 (RawCountDiscardedDatagrams.c)
 *     UdpLogPacketDiscard @ 0x1C005F168 (UdpLogPacketDiscard.c)
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C0061810 (UdpCreateMessageIndications.c)
 *     RawLogPacketDiscard @ 0x1C00886D0 (RawLogPacketDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C00C1304 (TcpLogPacketDiscard.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetReleasePktMonContext(__int64 a1, void *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(); // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  void *v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 40);
  v9 = 0LL;
  v6 = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  v8 = a2;
  v4 = *(__int64 (__fastcall **)())(v3 + 336);
  if ( v4 == IpNlpReleasePktMonContext )
    return IppDereferenceInterface(a2);
  else
    return ((__int64 (__fastcall *)(__int64 *))v4)(&v6);
}
