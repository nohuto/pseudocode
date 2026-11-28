/*
 * XREFs of RawCreateEndpointWorkQueueRoutine @ 0x1C00A13E0
 * Callers:
 *     RawCreateEndpoint @ 0x1C00A1210 (RawCreateEndpoint.c)
 * Callees:
 *     InetInspectCreateEndpoint @ 0x1C00A14F0 (InetInspectCreateEndpoint.c)
 *     RawCloseEndpoint @ 0x1C00A1FC8 (RawCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer @ 0x1C0159E1C (McTemplateK0pqqqqxqq_EtwWriteTransfer.c)
 */

__int64 __fastcall RawCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  int Endpoint; // esi
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  unsigned __int8 v9; // al
  __int64 v10; // rcx
  char v11; // bl
  unsigned __int8 ProcessId; // al
  __int64 v13; // rcx
  char v14; // bl
  char v15; // [rsp+40h] [rbp-48h]
  char ProcessStartKey; // [rsp+40h] [rbp-48h]
  __int128 v17; // [rsp+60h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 18);
    v3 = *(a1 - 11);
    v4 = (__int64)(a1 - 7);
    a1 = (_QWORD *)*a1;
    Endpoint = InetInspectCreateEndpoint(
                 v2,
                 0,
                 *(unsigned __int16 *)(v3 + 24),
                 3,
                 *(_DWORD *)(v2 + 64),
                 *(_QWORD *)(v2 + 72),
                 *(_QWORD *)(v2 + 80),
                 v2 + 168,
                 v2,
                 v4);
    if ( Endpoint < 0 )
    {
      if ( dword_1C021B774 )
      {
        v17 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
          v13 = *(_QWORD *)(v2 + 72);
          v14 = ProcessId;
          v17 = (unsigned __int64)v2;
          ProcessStartKey = PsGetProcessStartKey(v13);
          McTemplateK0pqqqqxqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
            (unsigned int)&v17,
            v2,
            *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL),
            *(_DWORD *)(v2 + 64),
            **(_DWORD **)(v2 + 96),
            v14,
            ProcessStartKey,
            3,
            Endpoint);
        }
      }
    }
    else if ( dword_1C021B774 )
    {
      v17 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v9 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
        v10 = *(_QWORD *)(v2 + 72);
        v11 = v9;
        v17 = (unsigned __int64)v2;
        v15 = PsGetProcessStartKey(v10);
        McTemplateK0pqqqqxqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_CREATE_ENDPOINT_COMPLETE,
          (unsigned int)&v17,
          v2,
          *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL),
          *(_DWORD *)(v2 + 64),
          **(_DWORD **)(v2 + 96),
          v11,
          v15,
          0,
          0);
      }
    }
    v6 = *(_QWORD *)(v2 + 160);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 152);
    if ( Endpoint < 0 )
    {
      v7(v6, (unsigned int)Endpoint, 0LL, 0LL);
      result = RawCloseEndpoint((PVOID)v2);
    }
    else
    {
      result = v7(v6, (unsigned int)Endpoint, v2, RawTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
