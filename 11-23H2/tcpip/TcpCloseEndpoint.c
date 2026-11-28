/*
 * XREFs of TcpCloseEndpoint @ 0x1C00A3854
 * Callers:
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0059200 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006D5A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C006D724 (TcpCreateEndpoint.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004EDC0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C014777C (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  struct _KPROCESS *v8; // rcx
  __int64 v9; // rdx
  ADDRESS_FAMILY v10; // si
  __int64 v11; // r9
  KSPIN_LOCK v12; // r8
  KSPIN_LOCK v13; // rcx
  UCHAR v14; // al
  __int64 v15; // r8
  unsigned __int64 ProcessId; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h]

  if ( (SpinLock[196] & 8) != 0 )
  {
    v8 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 4);
    LODWORD(v17) = 0;
    ProcessId = (unsigned int)PsGetProcessId(v8);
    NetioNcmNotificationChannelContextRequest(&ProcessId, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 3);
  v6 = v4;
  *((_DWORD *)SpinLock + 3) = v5 | 0x40;
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v9 = v5 & 8;
    if ( (_DWORD)v9 )
      v10 = 23;
    else
      v10 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
    v17 = 0LL;
    v11 = *((unsigned __int16 *)SpinLock + 53);
    v12 = *((_QWORD *)SpinLock + 11);
    v13 = *((_QWORD *)SpinLock + 3);
    LOBYTE(v9) = (_DWORD)v9 != 0;
    ProcessId = (unsigned __int64)SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v13, v9, v12, v11);
    v14 = SOCKADDR_SIZE(v10);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT_V1,
      (unsigned int)&ProcessId,
      (_DWORD)SpinLock,
      v14,
      v15,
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
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, SpinLock + 136);
  *((_QWORD *)SpinLock + 17) = 0LL;
  return TcpCloseEndpointWorkQueueRoutine((_QWORD *)SpinLock + 17);
}
