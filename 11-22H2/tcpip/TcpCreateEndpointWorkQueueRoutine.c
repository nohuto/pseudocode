/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C006CD30
 * Callers:
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C006DB14 (QimInspectCreateEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C00A30D4 (TcpCloseEndpoint.c)
 *     TcpRecentFailureTrace @ 0x1C00CECE0 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C014BE10 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C014F3E8 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qpqq_EtwWriteTransfer @ 0x1C014F4A0 (McTemplateK0qpqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  PKSPIN_LOCK *v4; // rbx
  unsigned __int16 v5; // r15
  int Endpoint; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  char v13; // bl
  char v14; // al
  KIRQL v15; // bl
  unsigned __int8 ProcessId; // al
  __int64 v17; // rcx
  char v18; // bl
  char ProcessStartKey; // al
  int v20; // r9d
  char v21; // al
  __int64 v22; // rcx
  int v23; // [rsp+20h] [rbp-60h]
  __int64 v24; // [rsp+38h] [rbp-48h]
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 17;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = (PKSPIN_LOCK *)(v2 + 9);
    v5 = *(_WORD *)(v2[3] + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 1,
                 6,
                 v2[4],
                 (struct _KTHREAD *)v2[5],
                 (__int64)(v2 + 25),
                 0LL,
                 v2 + 9);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6LL);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4, v7);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( dword_1C021A774 )
    {
      v25 = 0LL;
      if ( (byte_1C022174C & 4) != 0 )
      {
        LODWORD(v24) = Endpoint;
        v25 = (unsigned __int64)v2;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v25,
          (_DWORD)v2,
          (_BYTE)v2 + 72,
          16,
          Endpoint >= 0,
          v24);
      }
    }
    if ( Endpoint < 0 )
    {
      v15 = KfRaiseIrql(2u);
      TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, v2[4]);
      KeLowerIrql(v15);
      if ( !dword_1C021A774 )
        goto LABEL_16;
      v25 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v17 = v2[4];
        v18 = ProcessId;
        v25 = (unsigned __int64)v2;
        ProcessStartKey = PsGetProcessStartKey(v17);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)&v25,
          v20,
          v23,
          Endpoint,
          v18,
          *(_DWORD *)v2[10],
          *(_WORD *)(v2[3] + 24LL),
          ProcessStartKey);
      }
    }
    else
    {
      if ( !dword_1C021A774 )
        goto LABEL_16;
      v25 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v11 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v12 = v2[4];
        v13 = v11;
        v25 = (unsigned __int64)v2;
        v14 = PsGetProcessStartKey(v12);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPLETE_V2,
          (unsigned int)&v25,
          (_DWORD)v2,
          0,
          0LL,
          0,
          v13,
          *(_DWORD *)v2[10],
          *(_WORD *)(v2[3] + 24LL),
          v14);
      }
    }
    if ( dword_1C021A774 )
    {
      v25 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
      {
        v21 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v22 = v2[3];
        v25 = (unsigned __int64)v2;
        McTemplateK0qpqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          *(unsigned __int16 *)(v22 + 24),
          (unsigned int)&v25,
          Endpoint,
          (char)v2,
          *(_WORD *)(v22 + 24),
          v21);
      }
    }
LABEL_16:
    v8 = v2[19];
    v9 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v2[18];
    if ( Endpoint < 0 )
    {
      v9(v8, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v9(v8, (unsigned int)Endpoint, v2, TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
