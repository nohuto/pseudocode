/*
 * XREFs of PktMonClientNblDrop @ 0x1C01C3684
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0003E70 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C001B3D4 (UdpCreateMessageIndications.c)
 *     UdpLogPacketDiscard @ 0x1C001C504 (UdpLogPacketDiscard.c)
 *     RawCountDiscardedDatagrams @ 0x1C001DA90 (RawCountDiscardedDatagrams.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpLogPacketDiscard @ 0x1C008CA6C (TcpLogPacketDiscard.c)
 *     RawLogPacketDiscard @ 0x1C008F0C0 (RawLogPacketDiscard.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     IppLogArpDiscard @ 0x1C0181F84 (IppLogArpDiscard.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 *     LogIcmpPktmonDrop @ 0x1C019261C (LogIcmpPktmonDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PktMonClientNblDrop(__int64 a1, __int64 a2, int a3, __int64 a4, char a5, int a6, int a7, int a8)
{
  __int64 v12; // rdx
  __int16 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+32h] [rbp-46h]
  __int16 v15; // [rsp+36h] [rbp-42h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  int v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+44h] [rbp-34h]
  int v19; // [rsp+48h] [rbp-30h]
  int v20; // [rsp+4Ch] [rbp-2Ch]
  __int64 v21; // [rsp+50h] [rbp-28h]
  _WORD v22[2]; // [rsp+58h] [rbp-20h] BYREF
  int v23; // [rsp+5Ch] [rbp-1Ch]
  int v24; // [rsp+60h] [rbp-18h]

  v14 = 0;
  v15 = 0;
  v20 = 0;
  v22[1] = 0;
  if ( byte_1C02191B8 && (*(_DWORD *)(a1 + 52) & 2) != 0 && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
    {
      v12 = *(_QWORD *)(a1 + 40);
      v13 = 40;
      v16 = a2;
      v18 = a3;
      v17 = (a5 != 0) + 1;
      v19 = a6;
      v22[0] = 12;
      v23 = a7;
      v24 = a8;
      v21 = a4;
      (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_1C02191D0 + 1) + 48LL))(
        xmmword_1C02191D0,
        v12,
        &v13,
        v22,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
    }
  }
}
