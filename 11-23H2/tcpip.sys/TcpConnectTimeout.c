/*
 * XREFs of TcpConnectTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 */

char __fastcall TcpConnectTimeout(_DWORD *SpinLock)
{
  __int64 *v3; // r14
  int v4; // r8d
  ADDRESS_FAMILY v5; // r15
  ADDRESS_FAMILY v6; // bx
  char v7; // di
  char *v8; // rax
  __int64 v9; // rsi
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  GUID v13; // [rsp+60h] [rbp-38h] BYREF

  if ( SpinLock[27] != 2 )
  {
    return 1;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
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
           *(const IN_ADDR **)(*((_QWORD *)SpinLock + 3) + 16LL),
           *(SCOPE_ID *)(*((_QWORD *)SpinLock + 3) + 8LL),
           *((_WORD *)SpinLock + 57));
    *(_QWORD *)v13.Data4 = 0LL;
    v9 = (__int64)v8;
    *(_QWORD *)&v13.Data1 = SpinLock;
    v10 = SOCKADDR_SIZE(v6);
    InetFormatLocalSockAddrAtDispatchLevel(*v3, v7, **((_QWORD **)SpinLock + 3), *((_WORD *)SpinLock + 56));
    v11 = SOCKADDR_SIZE(v5);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_TIMEOUT_V1,
      &v13,
      v11,
      v12,
      v10,
      v9,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  SpinLock[29] |= 0x400u;
  TcpAbortTcbDelivery(SpinLock, 0xC00000B5);
  return 0;
}
