/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine
 * Callers:
 *     TcpCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer
 *     McTemplateK0qpqq_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     TcpCloseEndpoint
 *     TcpRecentFailureTrace
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int16 v5; // r15
  int Endpoint; // esi
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  unsigned int v9; // eax
  _KPROCESS *v10; // rcx
  unsigned int v11; // ebx
  ULONGLONG v12; // rax
  KIRQL v13; // bl
  unsigned __int8 ProcessId; // al
  _KPROCESS *v15; // rcx
  char v16; // bl
  char ProcessStartKey; // al
  __int64 v18; // r9
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-60h]
  int v22; // [rsp+20h] [rbp-60h]
  __int64 v23; // [rsp+28h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-50h]
  __int64 v25; // [rsp+38h] [rbp-48h]
  __int64 v26; // [rsp+40h] [rbp-40h]
  __int64 v27; // [rsp+48h] [rbp-38h]
  unsigned __int128 v28; // [rsp+60h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 17;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
    {
      ObReferenceSecurityDescriptor(v3, 1LL);
    }
    v4 = v2 + 9;
    v5 = *(_WORD *)(v2[3] + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 1,
                 6,
                 (_KPROCESS *)v2[4],
                 (struct _KTHREAD *)v2[5],
                 (__int64)(v2 + 25),
                 0LL,
                 v2 + 9);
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
    if ( dword_1C021B774 )
    {
      v28 = 0LL;
      if ( (unk_1C022270C & 4) != 0 )
      {
        LODWORD(v25) = Endpoint;
        v28 = (unsigned __int64)v2;
        LODWORD(v24) = Endpoint >= 0;
        LODWORD(v23) = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v28,
          v2,
          v2 + 9,
          v23,
          v24,
          v25);
      }
    }
    if ( Endpoint < 0 )
    {
      v13 = KfRaiseIrql(2u);
      TcpRecentFailureTrace(0, 0LL, 0, 0LL, (_KPROCESS *)v2[4], Endpoint, 0, 6u);
      KeLowerIrql(v13);
      if ( !dword_1C021B774 )
      {
        goto LABEL_16;
      }
      v28 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v15 = (_KPROCESS *)v2[4];
        v16 = ProcessId;
        v28 = (unsigned __int64)v2;
        ProcessStartKey = PsGetProcessStartKey(v15);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (const GUID *)&v28,
          v18,
          v22,
          Endpoint,
          v16,
          *(_DWORD *)v2[10],
          *(_WORD *)(v2[3] + 24LL),
          ProcessStartKey);
      }
    }
    else
    {
      if ( !dword_1C021B774 )
      {
        goto LABEL_16;
      }
      v28 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v9 = (unsigned int)PsGetProcessId((PEPROCESS)v2[4]);
        v10 = (_KPROCESS *)v2[4];
        v11 = v9;
        v28 = (unsigned __int64)v2;
        v12 = PsGetProcessStartKey(v10);
        LODWORD(v27) = *(unsigned __int16 *)(v2[3] + 24LL);
        LODWORD(v26) = *(_DWORD *)v2[10];
        LODWORD(v25) = v11;
        LODWORD(v24) = 0;
        LODWORD(v21) = 0;
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_COMPLETE_V2,
          (const GUID *)&v28,
          v2,
          v21,
          0LL,
          v24,
          v25,
          v26,
          v27,
          v12);
      }
    }
    if ( dword_1C021B774 )
    {
      v28 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
      {
        v19 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v20 = v2[3];
        v28 = (unsigned __int64)v2;
        McTemplateK0qpqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          *(unsigned __int16 *)(v20 + 24),
          (const GUID *)&v28,
          Endpoint,
          (char)v2,
          *(_WORD *)(v20 + 24),
          v19);
      }
    }
LABEL_16:
    v7 = v2[19];
    v8 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v2[18];
    if ( Endpoint < 0 )
    {
      v8(v7, (unsigned int)Endpoint, 0LL, 0LL);
      TcpCloseEndpoint(v2, 0LL);
    }
    else
    {
      v8(v7, (unsigned int)Endpoint, v2, TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
}
