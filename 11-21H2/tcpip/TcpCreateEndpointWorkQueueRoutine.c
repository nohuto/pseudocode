/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0081EA0
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0081784 (TcpCreateEndpoint.c)
 * Callees:
 *     TcpRecentFailureTrace @ 0x1C0001800 (TcpRecentFailureTrace.c)
 *     QimInspectCreateEndpoint @ 0x1C0012128 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C00AAFB0 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C013B368 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C01422F0 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qpqq_EtwWriteTransfer @ 0x1C01423A8 (McTemplateK0qpqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int16 v5; // r15
  int Endpoint; // esi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 result; // rax
  unsigned __int8 ProcessId; // al
  __int64 v11; // rcx
  char v12; // bl
  char ProcessStartKey; // al
  KIRQL v14; // bl
  __int64 v15; // rcx
  int v16; // r9d
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 17;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = v2 + 9;
    v5 = *(_WORD *)(v2[3] + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 1,
                 6,
                 v2[4],
                 v2[5],
                 (__int64)(v2 + 25),
                 0LL,
                 (PSLIST_ENTRY *)v2 + 9);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler((_DWORD *)*v4);
        *v4 = 0LL;
      }
    }
    if ( dword_1C02117B4 )
    {
      v20 = 0LL;
      if ( (byte_1C021908C & 4) != 0 )
      {
        LODWORD(v19) = Endpoint;
        v20 = (unsigned __int64)v2;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v20,
          (_DWORD)v2,
          (_BYTE)v2 + 72,
          16,
          Endpoint >= 0,
          v19);
      }
    }
    if ( Endpoint < 0 )
    {
      v14 = KfRaiseIrql(2u);
      TcpRecentFailureTrace(0, 0LL, 0, 0LL, (struct _KPROCESS *)v2[4], Endpoint, 0, 6u);
      KeLowerIrql(v14);
      if ( !dword_1C02117B4 )
        goto LABEL_16;
      v20 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        PsGetProcessId((PEPROCESS)v2[4]);
        v15 = v2[4];
        v20 = (unsigned __int64)v2;
        PsGetProcessStartKey(v15);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)&v20,
          v16);
      }
    }
    else
    {
      if ( !dword_1C02117B4 )
        goto LABEL_16;
      v20 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v11 = v2[4];
        v12 = ProcessId;
        v20 = (unsigned __int64)v2;
        ProcessStartKey = PsGetProcessStartKey(v11);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPLETE,
          (unsigned int)&v20,
          (_DWORD)v2,
          0,
          0LL,
          0,
          v12,
          *(_DWORD *)v2[10],
          *(_WORD *)(v2[3] + 24LL),
          ProcessStartKey);
      }
    }
    if ( dword_1C02117B4 )
    {
      v20 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
      {
        v17 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v18 = v2[3];
        v20 = (unsigned __int64)v2;
        McTemplateK0qpqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(unsigned __int16 *)(v18 + 24),
          (unsigned int)&v20,
          Endpoint,
          (char)v2,
          *(_WORD *)(v18 + 24),
          v17);
      }
    }
LABEL_16:
    v7 = v2[19];
    v8 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[18];
    if ( Endpoint < 0 )
    {
      v8(v7, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v8(v7, (unsigned int)Endpoint, v2, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
