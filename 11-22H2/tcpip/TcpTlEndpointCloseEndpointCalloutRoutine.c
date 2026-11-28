/*
 * XREFs of TcpTlEndpointCloseEndpointCalloutRoutine @ 0x1C004E520
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004E630 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x1C0146C5C (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 */

void __fastcall TcpTlEndpointCloseEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rbx
  _QWORD *v3; // rdi
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // r14
  struct _KPROCESS *v7; // rcx
  __int64 v8; // rdx
  ADDRESS_FAMILY v9; // bp
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // r8
  __int64 ProcessId; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h]

  v1 = *Parameter;
  v3 = (_QWORD *)Parameter[1];
  if ( (*(_BYTE *)(*Parameter + 196LL) & 8) != 0 )
  {
    v7 = *(struct _KPROCESS **)(v1 + 32);
    LODWORD(v16) = 0;
    ProcessId = (unsigned int)PsGetProcessId(v7);
    NetioNcmNotificationChannelContextRequest(&ProcessId, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
  v5 = *(_DWORD *)(v1 + 12);
  v6 = v4;
  *(_DWORD *)(v1 + 12) = v5 | 0x40;
  if ( dword_1C021A774 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v8 = v5 & 8;
    if ( (_DWORD)v8 )
      v9 = 23;
    else
      v9 = *(_WORD *)(*(_QWORD *)(v1 + 24) + 24LL);
    v16 = 0LL;
    v10 = *(unsigned __int16 *)(v1 + 106);
    v11 = *(_QWORD *)(v1 + 88);
    v12 = *(_QWORD *)(v1 + 24);
    LOBYTE(v8) = (_DWORD)v8 != 0;
    ProcessId = v1;
    InetFormatLocalSockAddrAtDispatchLevel(v12, v8, v11, v10);
    v13 = SOCKADDR_SIZE(v9);
    McTemplateK0pqbr1q_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT_V1,
      (unsigned int)&ProcessId,
      v1,
      v13,
      v14,
      0);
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
    NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v1 + 136);
  }
  else
  {
    *(_QWORD *)(v1 + 136) = 0LL;
    TcpCloseEndpointWorkQueueRoutine(v1 + 136);
  }
  *((_DWORD *)Parameter + 4) = 259;
}
