/*
 * XREFs of TcpConnectTimeout @ 0x1C0147C80
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

char __fastcall TcpConnectTimeout(_DWORD *SpinLock)
{
  __int64 *v3; // r14
  int v4; // r8d
  ADDRESS_FAMILY v5; // r15
  ADDRESS_FAMILY v6; // bx
  bool v7; // di
  char *v8; // rax
  __int64 v9; // rsi
  UCHAR v10; // al
  int v11; // edx
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  GUID v15; // [rsp+60h] [rbp-38h] BYREF

  if ( SpinLock[27] != 2 )
    return 1;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 0x20) != 0 )
  {
    v3 = (__int64 *)(SpinLock + 4);
    v4 = SpinLock[29] & 0x10;
    if ( v4 )
    {
      v5 = 23;
      v6 = 23;
    }
    else
    {
      v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v5 = v6;
    }
    v7 = v4 != 0;
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*v3 + 24),
           v4 != 0,
           1,
           *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
           *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
           *((_WORD *)SpinLock + 57));
    *(_QWORD *)v15.Data4 = 0LL;
    v9 = (__int64)v8;
    *(_QWORD *)&v15.Data1 = SpinLock;
    v10 = SOCKADDR_SIZE(v6);
    LOBYTE(v11) = v7;
    v12 = v10;
    InetFormatLocalSockAddrAtDispatchLevel(*v3, v11, **((_QWORD **)SpinLock + 3), *((_WORD *)SpinLock + 56));
    v13 = SOCKADDR_SIZE(v5);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_TIMEOUT_V1,
      &v15,
      v13,
      v14,
      v12,
      v9,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  SpinLock[29] |= 0x400u;
  TcpAbortTcbDelivery(SpinLock, -1073741643);
  return 0;
}
