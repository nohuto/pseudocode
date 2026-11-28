/*
 * XREFs of TcpDisconnectTimeout @ 0x1C0148658
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpQueryTimerTcb @ 0x1C002933C (TcpQueryTimerTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

char __fastcall TcpDisconnectTimeout(_DWORD *SpinLock)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  char v5; // dl
  int TimerTcb; // eax
  __int64 *v8; // r14
  int v9; // r8d
  ADDRESS_FAMILY v10; // r15
  ADDRESS_FAMILY v11; // bx
  bool v12; // di
  char *v13; // rax
  __int64 v14; // rsi
  UCHAR v15; // al
  int v16; // edx
  int v17; // ebx
  UCHAR v18; // al
  __int64 v19; // rdx
  GUID v20; // [rsp+60h] [rbp-38h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v4 = *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 36LL) - v3;
  if ( v4 <= 0 )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 0x20) != 0 )
    {
      v8 = (__int64 *)(SpinLock + 4);
      v9 = SpinLock[29] & 0x10;
      if ( v9 )
      {
        v10 = 23;
        v11 = 23;
      }
      else
      {
        v11 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v10 = v11;
      }
      v12 = v9 != 0;
      v13 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v8 + 24),
              v9 != 0,
              1,
              *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v20.Data4 = 0LL;
      v14 = (__int64)v13;
      *(_QWORD *)&v20.Data1 = SpinLock;
      v15 = SOCKADDR_SIZE(v11);
      LOBYTE(v16) = v12;
      v17 = v15;
      InetFormatLocalSockAddrAtDispatchLevel(*v8, v16, **((_QWORD **)SpinLock + 3), *((_WORD *)SpinLock + 56));
      v18 = SOCKADDR_SIZE(v10);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_TIMEOUT_V1,
        &v20,
        v18,
        v19,
        v17,
        v14,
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
  else
  {
    v5 = -127;
    if ( !SpinLock[298] || (TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 129, v3), TimerTcb > v4) )
      TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, v5, v4, v3, LockArray_high, 6);
    return 1;
  }
}
