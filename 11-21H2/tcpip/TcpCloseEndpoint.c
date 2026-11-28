/*
 * XREFs of TcpCloseEndpoint @ 0x1C00AAFB0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     TcpCreateEndpoint @ 0x1C0081784 (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0081EA0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00AC8C0 (TcpCreateListenerInspectComplete.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0134B14 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  int v5; // edx
  struct _KPROCESS *v7; // rcx
  __int64 v8; // rcx
  int v9; // edx
  ADDRESS_FAMILY v10; // si
  __int16 v11; // r9
  __int64 v12; // r8
  UCHAR v13; // al
  __int64 v14; // r8
  unsigned __int64 ProcessId; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]

  if ( (SpinLock[196] & 8) != 0 )
  {
    v7 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 4);
    LODWORD(v16) = 0;
    ProcessId = (unsigned int)PsGetProcessId(v7);
    NetioNcmNotificationChannelContextRequest(&ProcessId, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 3) | 0x40;
  *((_DWORD *)SpinLock + 3) = v5;
  if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v8 = *((_QWORD *)SpinLock + 3);
    v9 = v5 & 8;
    if ( v9 )
      v10 = 23;
    else
      v10 = *(_WORD *)(v8 + 24);
    v16 = 0LL;
    v11 = *((_WORD *)SpinLock + 53);
    v12 = *((_QWORD *)SpinLock + 11);
    LOBYTE(v9) = v9 != 0;
    ProcessId = (unsigned __int64)SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v8, v9, v12, v11);
    v13 = SOCKADDR_SIZE(v10);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT,
      (unsigned int)&ProcessId,
      (_DWORD)SpinLock,
      v13,
      v14,
      0);
  }
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 18) = *a2;
    *((_QWORD *)SpinLock + 19) = a2[1];
  }
  else
  {
    *((_QWORD *)SpinLock + 18) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, SpinLock + 136);
  *((_QWORD *)SpinLock + 17) = 0LL;
  return TcpCloseEndpointWorkQueueRoutine((_QWORD *)SpinLock + 17);
}
