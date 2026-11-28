/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpComputeRtoTcbSend @ 0x1C00293A4 (TcpComputeRtoTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C0029BA4 (TcpRetransmitTimeout.c)
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     NdkpiArmCq @ 0x1C00B3350 (NdkpiArmCq.c)
 *     NdkpiCqNotificationCallback @ 0x1C00B3420 (NdkpiCqNotificationCallback.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD040 (TcpTerminateSpuriousRtoDetection.c)
 *     ndkpiCloseCompletionCore @ 0x1C00BDD78 (ndkpiCloseCompletionCore.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0149784 (TcpHandleServerSideFastopenOption.c)
 *     NdkpiSrqNotificationCallback @ 0x1C01C8730 (NdkpiSrqNotificationCallback.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
