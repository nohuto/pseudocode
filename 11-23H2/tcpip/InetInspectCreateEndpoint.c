/*
 * XREFs of InetInspectCreateEndpoint @ 0x1C00A14F0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058720 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A13E0 (RawCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0158050 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0025C30 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004E364 (WfpAleEndpointTeardownHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C006E424 (QimInspectCreateEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        struct _KTHREAD *a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10)
{
  int Endpoint; // edi
  __int64 v14; // rdx
  __int64 v16; // [rsp+38h] [rbp-50h]
  _QWORD v17[2]; // [rsp+50h] [rbp-38h] BYREF

  Endpoint = WfpAleEndpointCreationHandler(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(a2, *a10, a3, a5);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*a10, v14);
      WfpAleEndpointTeardownHandler((PKSPIN_LOCK)*a10);
      *a10 = 0LL;
    }
  }
  if ( dword_1C021B774 && (byte_1C022270C & 4) != 0 )
  {
    v17[1] = 0LL;
    LODWORD(v16) = Endpoint;
    v17[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v17,
      a1,
      (char)a10,
      16,
      Endpoint >= 0,
      v16);
  }
  return (unsigned int)Endpoint;
}
