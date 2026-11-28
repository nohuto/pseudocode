/*
 * XREFs of InetInspectCreateEndpoint @ 0x1C00A8D80
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A8C70 (RawCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0144E30 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0012128 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _SLIST_ENTRY *a9,
        PSLIST_ENTRY *a10)
{
  int Endpoint; // edi
  __int64 v15; // [rsp+38h] [rbp-50h]
  _QWORD v16[2]; // [rsp+50h] [rbp-38h] BYREF

  Endpoint = WfpAleEndpointCreationHandler(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(a2, (__int64)*a10, a3, a5);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*a10);
      WfpAleEndpointTeardownHandler(*a10);
      *a10 = 0LL;
    }
  }
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v16[1] = 0LL;
    LODWORD(v15) = Endpoint;
    v16[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v16,
      a1,
      (char)a10,
      16,
      Endpoint >= 0,
      v15);
  }
  return (unsigned int)Endpoint;
}
