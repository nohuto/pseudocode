/*
 * XREFs of InetLogPacketDrop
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
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall InetLogPacketDrop(__int64 a1, __int16 a2, int a3, USHORT a4, USHORT a5, char a6)
{
  __int64 v10; // rcx
  SCOPE_ID v11; // r9d
  const void *v12; // r8
  ADDRESS_FAMILY v13; // cx
  ADDRESS_FAMILY v14; // cx
  UCHAR v15; // al
  __int64 v16; // rcx
  __int64 v17; // r8
  sockaddr v18[8]; // [rsp+60h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+E0h] [rbp-A8h] BYREF

  memset(a, 0, sizeof(a));
  memset(v18, 0, sizeof(v18));
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL);
  v11.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v10 + 8);
  v12 = *(const void **)v10;
  if ( a2 == 23 )
  {
    v13 = 23;
  }
  else
  {
    v13 = a2;
  }
  INETADDR_SETSOCKADDR(v13, a, v12, v11, a4);
  if ( a2 == 23 )
  {
    v14 = 23;
  }
  else
  {
    v14 = a2;
  }
  INETADDR_SETSOCKADDR(v14, v18, *(const void **)(a1 + 24), *(SCOPE_ID *)(a1 + 20), a5);
  if ( (unk_1C0222706 & 0x20) != 0 )
  {
    v15 = SOCKADDR_SIZE(a2);
    McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(v16, v15, v17, a3, a2, v15, (__int64)a, v15, (__int64)v18, a6);
  }
}
