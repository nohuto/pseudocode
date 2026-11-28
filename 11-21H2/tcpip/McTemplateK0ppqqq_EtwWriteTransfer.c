/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C00099C0 (InetInspectReceiveDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0024820 (InetInspectReceiveTcpDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C002C0E0 (OlmQuerySegmentationOffloadSupport.c)
 *     InetInspectReceive @ 0x1C0044C1C (InetInspectReceive.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     UdpIoControlEndpoint @ 0x1C0056DB8 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C005803C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     TcpInspectFin @ 0x1C006445C (TcpInspectFin.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0081EA0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectSocketOption @ 0x1C00882DC (InetInspectSocketOption.c)
 *     InetInspectRaw @ 0x1C00A2F14 (InetInspectRaw.c)
 *     InetInspectBindEndpointRequest @ 0x1C00A32E0 (InetInspectBindEndpointRequest.c)
 *     InetInspectCreateEndpoint @ 0x1C00A8D80 (InetInspectCreateEndpoint.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3DD0 (InetInspectReceiveControlMessage.c)
 *     InetInspectAcquirePort @ 0x1C01291B8 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C01292BC (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C01293C0 (InetInspectConnectComplete.c)
 *     InetInspectOffload @ 0x1C0129790 (InetInspectOffload.c)
 *     InetInspectRespondDatagram @ 0x1C012992C (InetInspectRespondDatagram.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01452BC (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        ...)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  char *v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  va_list v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  va_list v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  __int64 v18; // [rsp+C8h] [rbp+5Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  va_list va; // [rsp+E0h] [rbp+77h]
  va_list va1; // [rsp+E8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v18 = a4;
  v9 = 8LL;
  v8 = &v18;
  v11 = 8LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v7);
}
