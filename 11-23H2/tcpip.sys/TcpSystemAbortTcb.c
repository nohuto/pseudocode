/*
 * XREFs of TcpSystemAbortTcb
 * Callers:
 *     TcpDeleteTcbWithSource
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpSystemAbortTcbWrapper
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 */

void __fastcall TcpSystemAbortTcb(_DWORD *SpinLock)
{
  KIRQL v2; // r13
  int v3; // eax
  KSPIN_LOCK *v4; // rcx
  unsigned __int8 v5; // al
  _KPROCESS *v6; // rcx
  char v7; // bl
  __int64 *v8; // r15
  int v9; // ebx
  ADDRESS_FAMILY v10; // r12
  ADDRESS_FAMILY v11; // di
  char ProcessId; // bp
  char v13; // bl
  char *v14; // rax
  __int64 v15; // rsi
  int v16; // edi
  int v17; // r9d
  __int64 v18; // rdx
  char ProcessStartKey; // [rsp+58h] [rbp-50h]
  GUID v20; // [rsp+60h] [rbp-48h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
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
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
      v13 = v9 != 0;
      v14 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v8 + 24),
              v13,
              1,
              *(const IN_ADDR **)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(SCOPE_ID *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v20.Data4 = 0LL;
      v15 = (__int64)v14;
      *(_QWORD *)&v20.Data1 = SpinLock;
      v16 = SOCKADDR_SIZE(v11);
      InetFormatLocalSockAddrAtDispatchLevel(*v8, v13, **((_QWORD **)SpinLock + 3), *((_WORD *)SpinLock + 56));
      v17 = SOCKADDR_SIZE(v10);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SYSTEM_ABORT_TCB_V1,
        &v20,
        v17,
        v18,
        v16,
        v15,
        0,
        ProcessId,
        0,
        (char)SpinLock,
        0);
    }
  }
  else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
  {
    v5 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 107));
    v6 = (_KPROCESS *)*((_QWORD *)SpinLock + 107);
    v7 = v5;
    *(_QWORD *)v20.Data4 = 0LL;
    *(_QWORD *)&v20.Data1 = SpinLock;
    ProcessStartKey = PsGetProcessStartKey(v6);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SYSTEM_ABORT_TCB_V1,
      &v20,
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
    TcpAbortTcbDelivery(SpinLock, 0xC0000241);
    v4 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v4, v2);
}
