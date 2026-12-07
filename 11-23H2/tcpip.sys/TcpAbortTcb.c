/*
 * XREFs of TcpAbortTcb
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpDereferenceTcb
 *     TcpShutdownTcb
 */

__int64 __fastcall TcpAbortTcb(__int64 SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *Pool2; // rax
  __int64 *v7; // r15
  int v8; // r8d
  ADDRESS_FAMILY v9; // r12
  ADDRESS_FAMILY v10; // di
  char v11; // bl
  char *v12; // rax
  __int64 v13; // rsi
  int v14; // edi
  UCHAR v15; // al
  __int64 v16; // rdx
  GUID v17; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
  {
    v7 = (__int64 *)(SpinLock + 16);
    v8 = *(_DWORD *)(SpinLock + 116) & 0x10;
    if ( v8 )
    {
      v9 = 23;
      v10 = 23;
    }
    else
    {
      v10 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      v9 = v10;
    }
    v11 = v8 != 0;
    v12 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v7 + 24),
            v8 != 0,
            1,
            *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 24) + 16LL),
            *(SCOPE_ID *)(*(_QWORD *)(SpinLock + 24) + 8LL),
            *(_WORD *)(SpinLock + 114));
    *(_QWORD *)v17.Data4 = 0LL;
    v13 = (__int64)v12;
    *(_QWORD *)&v17.Data1 = SpinLock;
    v14 = SOCKADDR_SIZE(v10);
    InetFormatLocalSockAddrAtDispatchLevel(*v7, v11, **(_QWORD **)(SpinLock + 24), *(_WORD *)(SpinLock + 112));
    v15 = SOCKADDR_SIZE(v9);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ABORT_TCB_REQUEST_V1,
      &v17,
      v15,
      v16,
      v14,
      v13,
      0,
      0,
      0,
      SpinLock,
      0);
  }
  if ( (*(_DWORD *)(SpinLock + 120) & 2) != 0 || *(_QWORD *)(SpinLock + 696) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'RAcT');
    *(_QWORD *)(SpinLock + 696) = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *a2;
      *(_QWORD *)(*(_QWORD *)(SpinLock + 696) + 8LL) = a2[1];
      _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
      if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock, 0xC0000241, 0, 0xEu) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        TcpCloseTcb((PKSPIN_LOCK)SpinLock, 0LL);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      }
      TcpDereferenceTcb(SpinLock);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
