/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectReceiveDatagram @ 0x1C001DBC0 (InetInspectReceiveDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026188 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectReceive @ 0x1C002B6F8 (InetInspectReceive.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C0032860 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpInspectFin @ 0x1C004ADF8 (TcpInspectFin.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C004BCC0 (UdpBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058720 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1C005BC5C (InetInspectConnectRequest.c)
 *     InetInspectReceiveControlMessage @ 0x1C005E95C (InetInspectReceiveControlMessage.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     TcpIoControlEndpoint @ 0x1C006727C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006D5A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C006DE74 (UdpCreateEndpoint.c)
 *     InetInspectBindEndpointRequest @ 0x1C009B23C (InetInspectBindEndpointRequest.c)
 *     InetInspectRaw @ 0x1C009B4C8 (InetInspectRaw.c)
 *     InetInspectCreateEndpoint @ 0x1C00A14F0 (InetInspectCreateEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 *     InetInspectOffload @ 0x1C00B0A5C (InetInspectOffload.c)
 *     InetInspectSocketOption @ 0x1C00BAE44 (InetInspectSocketOption.c)
 *     InetInspectAcquirePort @ 0x1C013DAD8 (InetInspectAcquirePort.c)
 *     InetInspectBindEndpoint @ 0x1C013DBDC (InetInspectBindEndpoint.c)
 *     InetInspectConnectComplete @ 0x1C013DCE0 (InetInspectConnectComplete.c)
 *     InetInspectRespondDatagram @ 0x1C013DF64 (InetInspectRespondDatagram.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C01584DC (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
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
