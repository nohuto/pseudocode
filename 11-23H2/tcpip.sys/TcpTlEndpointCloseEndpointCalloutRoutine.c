/*
 * XREFs of TcpTlEndpointCloseEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseEndpointWorkQueueRoutine
 */

void __fastcall TcpTlEndpointCloseEndpointCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // rbx
  _QWORD *v3; // rdi
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // r14
  _KPROCESS *v7; // rcx
  int v8; // edx
  ADDRESS_FAMILY v9; // bp
  USHORT v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-58h]
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  v1 = *Parameter;
  v3 = (_QWORD *)Parameter[1];
  if ( (*(_BYTE *)(*Parameter + 196) & 8) != 0 )
  {
    v7 = *(_KPROCESS **)(v1 + 32);
    *(_DWORD *)v15.Data4 = 0;
    *(_QWORD *)&v15.Data1 = (unsigned int)PsGetProcessId(v7);
    NetioNcmNotificationChannelContextRequest((__int64)&v15, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
  v5 = *(_DWORD *)(v1 + 12);
  v6 = v4;
  *(_DWORD *)(v1 + 12) = v5 | 0x40;
  if ( dword_1C021B774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v8 = v5 & 8;
    if ( v8 )
    {
      v9 = 23;
    }
    else
    {
      v9 = *(_WORD *)(*(_QWORD *)(v1 + 24) + 24LL);
    }
    *(_QWORD *)v15.Data4 = 0LL;
    v10 = *(_WORD *)(v1 + 106);
    v11 = *(_QWORD *)(v1 + 88);
    v12 = *(_QWORD *)(v1 + 24);
    *(_QWORD *)&v15.Data1 = v1;
    InetFormatLocalSockAddrAtDispatchLevel(v12, v8 != 0, v11, v10);
    v14 = SOCKADDR_SIZE(v9);
    McTemplateK0pqbr1q_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CLOSE_ENDPOINT_V1, &v15, v1, v14, v13, 0);
  }
  if ( v3 )
  {
    *(_QWORD *)(v1 + 144) = *v3;
    *(_QWORD *)(v1 + 152) = v3[1];
  }
  else
  {
    *(_QWORD *)(v1 + 144) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseEndpointWorkQueue, v1 + 136);
  }
  else
  {
    *(_QWORD *)(v1 + 136) = 0LL;
    TcpCloseEndpointWorkQueueRoutine((_QWORD *)(v1 + 136));
  }
  *((_DWORD *)Parameter + 4) = 259;
}
