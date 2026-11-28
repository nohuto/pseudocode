/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C0089BBC
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

void __fastcall TcpDisconnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  volatile signed __int32 *v2; // r14
  int v4; // r8d
  KSPIN_LOCK v5; // r10
  ADDRESS_FAMILY v6; // r15
  ADDRESS_FAMILY v7; // di
  bool v8; // bl
  char *v9; // rax
  __int64 v10; // rsi
  UCHAR v11; // al
  int v12; // edx
  int v13; // edi
  UCHAR v14; // al
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+60h] [rbp-38h] BYREF

  v2 = (volatile signed __int32 *)SpinLock[73];
  SpinLock[73] = 0LL;
  *((_DWORD *)v2 + 5) = a2;
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
    {
      v4 = *((_DWORD *)SpinLock + 29) & 0x10;
      v5 = SpinLock[2];
      if ( v4 )
      {
        v6 = 23;
        v7 = 23;
      }
      else
      {
        v7 = *(_WORD *)(v5 + 24);
        v6 = v7;
      }
      v8 = v4 != 0;
      v9 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(v5 + 24),
             v4 != 0,
             1,
             *(_QWORD *)(SpinLock[3] + 16),
             *(_DWORD *)(SpinLock[3] + 8),
             *((_WORD *)SpinLock + 57));
      v16[1] = 0LL;
      v10 = (__int64)v9;
      v16[0] = SpinLock;
      v11 = SOCKADDR_SIZE(v7);
      LOBYTE(v12) = v8;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v12, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v14 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
        (unsigned int)v16,
        v14,
        v15,
        v13,
        v10,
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
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
