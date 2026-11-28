/*
 * XREFs of InetLogPacketDrop @ 0x1C00DC832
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
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C013E664 (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetLogPacketDrop(__int64 a1, __int16 a2, int a3, __int16 a4, __int16 a5, char a6)
{
  __int64 v10; // rcx
  int v11; // r9d
  __int128 *v12; // r8
  __int16 v13; // cx
  __int16 v14; // cx
  __int64 result; // rax
  UCHAR v16; // al
  int v17; // ecx
  int v18; // r8d
  _BYTE v19[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v20[128]; // [rsp+E0h] [rbp-A8h] BYREF

  memset(v20, 0, sizeof(v20));
  memset(v19, 0, sizeof(v19));
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL);
  v11 = *(_DWORD *)(v10 + 8);
  v12 = *(__int128 **)v10;
  if ( a2 == 23 )
    v13 = 23;
  else
    v13 = a2;
  INETADDR_SETSOCKADDR(v13, (__int64)v20, v12, v11, a4);
  if ( a2 == 23 )
    v14 = 23;
  else
    v14 = a2;
  result = INETADDR_SETSOCKADDR(v14, (__int64)v19, *(__int128 **)(a1 + 24), *(_DWORD *)(a1 + 20), a5);
  if ( (byte_1C0222706 & 0x20) != 0 )
  {
    v16 = SOCKADDR_SIZE(a2);
    return McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(v17, v16, v18, a3, a2, v16, (__int64)v20, v16, (__int64)v19, a6);
  }
  return result;
}
