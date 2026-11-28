/*
 * XREFs of TcpAbortTcb @ 0x1C002C674
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C002FAF0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpDereferenceTcb @ 0x1C002B6C4 (TcpDereferenceTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *Pool2; // rax
  PKSPIN_LOCK v7; // r15
  int v8; // r8d
  ADDRESS_FAMILY v9; // r12
  ADDRESS_FAMILY v10; // di
  int v11; // edx
  bool v12; // bl
  __int64 v13; // rax
  __int64 v14; // rsi
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // edi
  UCHAR v18; // al
  __int64 v19; // rdx
  _QWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x20) != 0 )
  {
    v7 = (PKSPIN_LOCK)(SpinLock + 8);
    v8 = *((_DWORD *)SpinLock + 29) & 0x10;
    if ( v8 )
    {
      v9 = 23;
      v10 = 23;
    }
    else
    {
      v10 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v9 = v10;
    }
    v11 = SpinLock[57];
    v12 = v8 != 0;
    LOBYTE(v11) = v8 != 0;
    v13 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*v7 + 24),
            v11,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v20[1] = 0LL;
    v14 = v13;
    v20[0] = SpinLock;
    v15 = SOCKADDR_SIZE(v10);
    LOBYTE(v16) = v12;
    v17 = v15;
    InetFormatLocalSockAddrAtDispatchLevel(*v7, v16, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v18 = SOCKADDR_SIZE(v9);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ABORT_TCB_REQUEST_V1,
      (unsigned int)v20,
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
  if ( (*((_DWORD *)SpinLock + 30) & 2) != 0 || *((_QWORD *)SpinLock + 87) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1380016980LL);
    *((_QWORD *)SpinLock + 87) = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 87) + 8LL) = a2[1];
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      if ( (unsigned __int8)TcpShutdownTcb((unsigned int *)SpinLock, -1073741247, 0, 14) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        TcpCloseTcb(SpinLock, 0LL);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      }
      TcpDereferenceTcb((__int64)SpinLock);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
