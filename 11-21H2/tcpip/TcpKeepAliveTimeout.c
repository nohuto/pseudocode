/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C00643B0
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

char __fastcall TcpKeepAliveTimeout(unsigned int *SpinLock)
{
  unsigned __int8 v1; // dl
  char v3; // cl
  __int64 v4; // rdx
  int v5; // ecx
  int v7; // ecx
  KSPIN_LOCK v8; // r10
  ADDRESS_FAMILY v9; // r14
  ADDRESS_FAMILY v10; // bx
  bool v11; // di
  char *v12; // rax
  __int64 v13; // rsi
  UCHAR v14; // al
  int v15; // edx
  int v16; // ebx
  UCHAR v17; // al
  __int64 v18; // rdx
  _QWORD v19[2]; // [rsp+60h] [rbp-38h] BYREF

  v1 = *((_BYTE *)SpinLock + 658);
  if ( v1 >= *((_BYTE *)SpinLock + 695) )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
    {
      v7 = SpinLock[29] & 0x10;
      v8 = *((_QWORD *)SpinLock + 2);
      if ( v7 )
      {
        v9 = 23;
        v10 = 23;
      }
      else
      {
        v10 = *(_WORD *)(v8 + 24);
        v9 = v10;
      }
      v11 = v7 != 0;
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v8 + 24),
              v7 != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v19[1] = 0LL;
      v13 = (__int64)v12;
      v19[0] = SpinLock;
      v14 = SOCKADDR_SIZE(v10);
      LOBYTE(v15) = v11;
      v16 = v14;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v15,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v17 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
        (unsigned int)v19,
        v17,
        v18,
        v16,
        v13,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    SpinLock[29] |= 0x400u;
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  else
  {
    *((_BYTE *)SpinLock + 658) = v1 + 1;
    v3 = v1 + 1;
    if ( v1 == 0xFF )
      v3 = -1;
    v4 = SpinLock[178];
    *((_BYTE *)SpinLock + 658) = v3;
    v5 = SpinLock[29] | 0x8000;
    SpinLock[29] = v5;
    if ( (v4 & 0x20) == 0 )
      SpinLock[29] = v5 | 0x40000;
    LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTcbDelay(SpinLock, v4);
    return 1;
  }
}
