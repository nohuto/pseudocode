/*
 * XREFs of InetInspectCreateEndpoint
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine
 *     TcpCreateListenerWorkQueueRoutine
 *     UdpCreateEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

__int64 __fastcall InetInspectCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        _KPROCESS *a6,
        struct _KTHREAD *a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10)
{
  int Endpoint; // edi
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+38h] [rbp-50h]
  GUID v18; // [rsp+50h] [rbp-38h] BYREF

  Endpoint = WfpAleEndpointCreationHandler(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(a2, *a10, a3, a5);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*a10);
      WfpAleEndpointTeardownHandler((_DWORD *)*a10);
      *a10 = 0LL;
    }
  }
  if ( dword_1C021B774 && (unk_1C022270C & 4) != 0 )
  {
    *(_QWORD *)v18.Data4 = 0LL;
    LODWORD(v17) = Endpoint;
    *(_QWORD *)&v18.Data1 = a1;
    LODWORD(v16) = Endpoint >= 0;
    LODWORD(v15) = 16;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v18, a1, a10, v15, v16, v17);
  }
  return (unsigned int)Endpoint;
}
