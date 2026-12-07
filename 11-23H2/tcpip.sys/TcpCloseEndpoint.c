/*
 * XREFs of TcpCloseEndpoint
 * Callers:
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseEndpointWorkQueueRoutine
 */

void __fastcall TcpCloseEndpoint(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  _KPROCESS *v7; // rcx
  int v8; // edx
  ADDRESS_FAMILY v9; // si
  USHORT v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-48h]
  GUID v15; // [rsp+40h] [rbp-28h] BYREF

  if ( (*((_BYTE *)SpinLock + 196) & 8) != 0 )
  {
    v7 = (_KPROCESS *)SpinLock[4];
    *(_DWORD *)v15.Data4 = 0;
    *(_QWORD *)&v15.Data1 = (unsigned int)PsGetProcessId(v7);
    NetioNcmNotificationChannelContextRequest((__int64)&v15, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = *((_DWORD *)SpinLock + 3);
  v6 = v4;
  *((_DWORD *)SpinLock + 3) = v5 | 0x40;
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v8 = v5 & 8;
    if ( v8 )
    {
      v9 = 23;
    }
    else
    {
      v9 = *(_WORD *)(SpinLock[3] + 24);
    }
    *(_QWORD *)v15.Data4 = 0LL;
    v10 = *((_WORD *)SpinLock + 53);
    v11 = SpinLock[11];
    v12 = SpinLock[3];
    *(_QWORD *)&v15.Data1 = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v12, v8 != 0, v11, v10);
    v14 = SOCKADDR_SIZE(v9);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CLOSE_ENDPOINT_V1,
      &v15,
      SpinLock,
      v14,
      v13,
      0);
  }
  if ( a2 )
  {
    SpinLock[18] = *a2;
    SpinLock[19] = a2[1];
  }
  else
  {
    SpinLock[18] = 0LL;
  }
  KeReleaseSpinLock(SpinLock, v6);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseEndpointWorkQueue, (__int64)(SpinLock + 17));
  }
  else
  {
    SpinLock[17] = 0LL;
    TcpCloseEndpointWorkQueueRoutine(SpinLock + 17);
  }
}
