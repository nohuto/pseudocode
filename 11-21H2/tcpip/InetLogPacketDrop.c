/*
 * XREFs of InetLogPacketDrop @ 0x1C00CC83A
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
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C012A0D4 (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetLogPacketDrop(__int64 a1, __int16 a2, int a3, __int16 a4, __int16 a5, char a6)
{
  __int64 v10; // rcx
  int v11; // r9d
  IN6_ADDR *v12; // r8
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
  v12 = *(IN6_ADDR **)v10;
  if ( a2 == 23 )
    v13 = 23;
  else
    v13 = a2;
  INETADDR_SETSOCKADDR(v13, (__int64)v20, v12, v11, a4);
  if ( a2 == 23 )
    v14 = 23;
  else
    v14 = a2;
  result = INETADDR_SETSOCKADDR(v14, (__int64)v19, *(IN6_ADDR **)(a1 + 24), *(_DWORD *)(a1 + 20), a5);
  if ( (byte_1C0219086 & 0x20) != 0 )
  {
    v16 = SOCKADDR_SIZE(a2);
    return McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(v17, v16, v18, a3, a2, v16, (__int64)v20, v16, (__int64)v19, a6);
  }
  return result;
}
