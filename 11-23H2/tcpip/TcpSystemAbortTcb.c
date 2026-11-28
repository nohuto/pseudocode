/*
 * XREFs of TcpSystemAbortTcb @ 0x1C008B820
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x1C00A0A60 (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x1C014BA20 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C014DB9C (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

void __fastcall TcpSystemAbortTcb(unsigned __int16 *SpinLock)
{
  KIRQL v2; // r13
  int v3; // eax
  KSPIN_LOCK *v4; // rcx
  unsigned __int8 v5; // al
  KSPIN_LOCK v6; // rcx
  char v7; // bl
  PKSPIN_LOCK v8; // r15
  int v9; // ebx
  ADDRESS_FAMILY v10; // r12
  ADDRESS_FAMILY v11; // di
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v13; // rdx
  char v14; // bp
  bool v15; // bl
  int v16; // ecx
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rsi
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // edi
  int v23; // r9d
  __int64 v24; // rdx
  char ProcessStartKey; // [rsp+58h] [rbp-50h]
  unsigned __int16 *v26; // [rsp+60h] [rbp-48h] BYREF
  __int64 v27; // [rsp+68h] [rbp-40h]

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x20) != 0 )
    {
      v8 = (PKSPIN_LOCK)(SpinLock + 8);
      v9 = *((_DWORD *)SpinLock + 29) & 0x10;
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
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
      v13 = *((_QWORD *)SpinLock + 3);
      v14 = ProcessId;
      v15 = v9 != 0;
      v16 = *(_DWORD *)(v13 + 8);
      v17 = *(_QWORD *)(v13 + 16);
      LOBYTE(v13) = v15;
      v18 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(*v8 + 24), v13, 1, v17, v16, SpinLock[57]);
      v27 = 0LL;
      v19 = v18;
      v26 = SpinLock;
      v20 = SOCKADDR_SIZE(v11);
      LOBYTE(v21) = v15;
      v22 = v20;
      InetFormatLocalSockAddrAtDispatchLevel(*v8, v21, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v23 = SOCKADDR_SIZE(v10);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SYSTEM_ABORT_TCB_V1,
        (unsigned int)&v26,
        v23,
        v24,
        v22,
        v19,
        0,
        v14,
        0,
        (char)SpinLock,
        0);
    }
  }
  else if ( dword_1C021B774
         && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
         && (byte_1C0222701 & 0x20) != 0 )
  {
    v5 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
    v6 = *((_QWORD *)SpinLock + 107);
    v7 = v5;
    v27 = 0LL;
    v26 = SpinLock;
    ProcessStartKey = PsGetProcessStartKey(v6);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SYSTEM_ABORT_TCB_V1,
      (unsigned int)&v26,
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
  v3 = *((_DWORD *)SpinLock + 29);
  v4 = (KSPIN_LOCK *)SpinLock;
  if ( (v3 & 4) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v3 | 0x400;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v4 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v4, v2);
}
