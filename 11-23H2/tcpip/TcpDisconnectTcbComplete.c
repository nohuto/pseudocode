/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C00871F8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int16 *SpinLock, int a2)
{
  volatile signed __int32 *v2; // r14
  PKSPIN_LOCK v4; // r15
  int v5; // r8d
  ADDRESS_FAMILY v6; // r12
  ADDRESS_FAMILY v7; // di
  int v8; // edx
  bool v9; // bl
  __int64 v10; // rax
  __int64 v11; // rsi
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // edi
  UCHAR v15; // al
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 86);
  *((_QWORD *)SpinLock + 86) = 0LL;
  *((_DWORD *)v2 + 5) = a2;
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x20) != 0 )
    {
      v4 = (PKSPIN_LOCK)(SpinLock + 8);
      v5 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v5 )
      {
        v6 = 23;
        v7 = 23;
      }
      else
      {
        v7 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v6 = v7;
      }
      v8 = SpinLock[57];
      v9 = v5 != 0;
      LOBYTE(v8) = v5 != 0;
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*v4 + 24),
              v8,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v17[1] = 0LL;
      v11 = v10;
      v17[0] = SpinLock;
      v12 = SOCKADDR_SIZE(v7);
      LOBYTE(v13) = v9;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(*v4, v13, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v15 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE_V1,
        (unsigned int)v17,
        v15,
        v16,
        v14,
        v11,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *((_QWORD *)v2 + 1),
      *((unsigned int *)v2 + 5),
      *((_QWORD *)v2 + 3));
    ExFreePoolWithTag((PVOID)v2, 0x52446354u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
