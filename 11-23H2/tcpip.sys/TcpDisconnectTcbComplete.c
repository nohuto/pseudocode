/*
 * XREFs of TcpDisconnectTcbComplete
 * Callers:
 *     TcpDisconnectTcb
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

void __fastcall TcpDisconnectTcbComplete(PKSPIN_LOCK SpinLock, int a2)
{
  volatile signed __int32 *v2; // r14
  __int64 *v4; // r15
  int v5; // r8d
  ADDRESS_FAMILY v6; // r12
  ADDRESS_FAMILY v7; // di
  char v8; // bl
  char *v9; // rax
  __int64 v10; // rsi
  int v11; // edi
  UCHAR v12; // al
  __int64 v13; // rdx
  GUID v14; // [rsp+60h] [rbp-48h] BYREF

  v2 = (volatile signed __int32 *)SpinLock[86];
  SpinLock[86] = 0LL;
  *((_DWORD *)v2 + 5) = a2;
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
    {
      v4 = (__int64 *)(SpinLock + 2);
      v5 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v5 )
      {
        v6 = 23;
        v7 = 23;
      }
      else
      {
        v7 = *(_WORD *)(SpinLock[2] + 24);
        v6 = v7;
      }
      v8 = v5 != 0;
      v9 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*v4 + 24),
             v5 != 0,
             1,
             *(const IN_ADDR **)(SpinLock[3] + 16),
             *(SCOPE_ID *)(SpinLock[3] + 8),
             *((_WORD *)SpinLock + 57));
      *(_QWORD *)v14.Data4 = 0LL;
      v10 = (__int64)v9;
      *(_QWORD *)&v14.Data1 = SpinLock;
      v11 = SOCKADDR_SIZE(v7);
      InetFormatLocalSockAddrAtDispatchLevel(*v4, v8, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v12 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_COMPLETE_V1,
        &v14,
        v12,
        v13,
        v11,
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
    ExFreePoolWithTag((PVOID)v2, 'RDcT');
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
