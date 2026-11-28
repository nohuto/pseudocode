/*
 * XREFs of TcpSystemAbortTcb @ 0x1C0091E44
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x1C0091CD0 (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x1C0138F00 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C013DDF0 (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

void __fastcall TcpSystemAbortTcb(_DWORD *SpinLock)
{
  KIRQL v2; // r12
  int v3; // eax
  KSPIN_LOCK *v4; // rcx
  unsigned __int8 v5; // al
  KSPIN_LOCK v6; // rcx
  char v7; // bl
  int v8; // ebx
  ADDRESS_FAMILY v9; // r15
  ADDRESS_FAMILY v10; // di
  char ProcessId; // bp
  char v12; // bl
  char *v13; // rax
  __int64 v14; // rsi
  UCHAR v15; // al
  int v16; // edx
  int v17; // edi
  UCHAR v18; // al
  __int64 v19; // rdx
  char ProcessStartKey; // [rsp+58h] [rbp-50h]
  _DWORD *v21; // [rsp+60h] [rbp-48h] BYREF
  __int64 v22; // [rsp+68h] [rbp-40h]

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
    {
      v8 = SpinLock[29] & 0x10;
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
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
      v12 = v8 != 0;
      v13 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v12,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v22 = 0LL;
      v14 = (__int64)v13;
      v21 = SpinLock;
      v15 = SOCKADDR_SIZE(v10);
      LOBYTE(v16) = v12;
      v17 = v15;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v16,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v18 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SYSTEM_ABORT_TCB,
        (unsigned int)&v21,
        v18,
        v19,
        v17,
        v14,
        0,
        ProcessId,
        0,
        (char)SpinLock,
        0);
    }
  }
  else if ( dword_1C02117B4
         && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0)
         && (byte_1C0219081 & 0x20) != 0 )
  {
    v5 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
    v6 = *((_QWORD *)SpinLock + 94);
    v7 = v5;
    v22 = 0LL;
    v21 = SpinLock;
    ProcessStartKey = PsGetProcessStartKey(v6);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SYSTEM_ABORT_TCB,
      (unsigned int)&v21,
      0,
      0LL,
      0,
      0LL,
      0,
      v7,
      0,
      (char)SpinLock,
      ProcessStartKey);
  }
  v3 = SpinLock[29];
  v4 = (KSPIN_LOCK *)SpinLock;
  if ( (v3 & 4) != 0 )
  {
    SpinLock[29] = v3 | 0x400;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v4 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v4, v2);
}
