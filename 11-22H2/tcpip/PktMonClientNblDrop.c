/*
 * XREFs of PktMonClientNblDrop @ 0x1C01CBEA4
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0018950 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     RawCountDiscardedDatagrams @ 0x1C00239D0 (RawCountDiscardedDatagrams.c)
 *     UdpLogPacketDiscard @ 0x1C005E9E8 (UdpLogPacketDiscard.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     UdpCreateMessageIndications @ 0x1C0061090 (UdpCreateMessageIndications.c)
 *     RawLogPacketDiscard @ 0x1C0087D30 (RawLogPacketDiscard.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00A3740 (FlpLogPacketDiscardWithType.c)
 *     TcpLogPacketDiscard @ 0x1C00C09D4 (TcpLogPacketDiscard.c)
 *     IppLogArpDiscard @ 0x1C018FB84 (IppLogArpDiscard.c)
 *     IppLogPacketDiscard @ 0x1C018FD34 (IppLogPacketDiscard.c)
 *     LogIcmpPktmonDrop @ 0x1C019F644 (LogIcmpPktmonDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
  if ( byte_1C02218C0 && (*(_DWORD *)(a1 + 56) & 2) != 0 && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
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
      (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_1C02218E0 + 1) + 48LL))(
        xmmword_1C02218E0,
        v12,
        &v13,
        v22,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
    }
  }
}
