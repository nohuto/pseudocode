/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpComputeRtoTcbSend @ 0x1C00B0FA0 (TcpComputeRtoTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B1800 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpTryToBeginSpuriousRtoDetection @ 0x1C00B2714 (TcpTryToBeginSpuriousRtoDetection.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C01369EC (TcpHandleServerSideFastopenOption.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 *     NdkpiArmCq @ 0x1C01BAE90 (NdkpiArmCq.c)
 *     NdkpiCqNotificationCallback @ 0x1C01BC040 (NdkpiCqNotificationCallback.c)
 *     NdkpiSrqNotificationCallback @ 0x1C01BED10 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1C01BF058 (ndkpiCloseCompletionCore.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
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
