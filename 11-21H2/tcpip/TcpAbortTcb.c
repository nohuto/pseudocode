/*
 * XREFs of TcpAbortTcb @ 0x1C0046090
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0045820 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpAbortTcb(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *Pool2; // rax
  int v7; // r8d
  KSPIN_LOCK v8; // r10
  ADDRESS_FAMILY v9; // r15
  ADDRESS_FAMILY v10; // di
  bool v11; // bl
  char *v12; // rax
  __int64 v13; // rsi
  UCHAR v14; // al
  int v15; // edx
  int v16; // edi
  UCHAR v17; // al
  __int64 v18; // rdx
  _QWORD v19[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
  {
    v7 = *((_DWORD *)SpinLock + 29) & 0x10;
    v8 = SpinLock[2];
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
            *(_QWORD *)(SpinLock[3] + 16),
            *(_DWORD *)(SpinLock[3] + 8),
            *((_WORD *)SpinLock + 57));
    v19[1] = 0LL;
    v13 = (__int64)v12;
    v19[0] = SpinLock;
    v14 = SOCKADDR_SIZE(v10);
    LOBYTE(v15) = v11;
    v16 = v14;
    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v15, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
    v17 = SOCKADDR_SIZE(v9);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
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
  if ( (SpinLock[15] & 2) != 0 || SpinLock[74] )
  {
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1380016980LL);
    SpinLock[74] = (KSPIN_LOCK)Pool2;
    if ( Pool2 )
    {
      *Pool2 = *a2;
      *(_QWORD *)(SpinLock[74] + 8) = a2[1];
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      if ( (unsigned __int8)TcpShutdownTcb(SpinLock) )
      {
        KeReleaseSpinLock(SpinLock, v4);
        TcpCloseTcb(SpinLock);
      }
      else
      {
        KeReleaseSpinLock(SpinLock, v4);
      }
      TcpDereferenceTcb(SpinLock);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock(SpinLock, v4);
      return 3221225495LL;
    }
  }
}
