/*
 * XREFs of McTemplateK0ppq_EtwWriteTransfer @ 0x1C01459EC
 * Callers:
 *     RawCountDiscardedDatagrams @ 0x1C0023A10 (RawCountDiscardedDatagrams.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C007A380 (TcpTcbSendDatagramsComplete.c)
 *     TcpSendDatagramsComplete @ 0x1C007E930 (TcpSendDatagramsComplete.c)
 *     NdkpiReceive @ 0x1C00B3480 (NdkpiReceive.c)
 *     NdkpiSend @ 0x1C00B3780 (NdkpiSend.c)
 *     NdkpiFastRegister @ 0x1C00B3810 (NdkpiFastRegister.c)
 *     NdkpiSendAndInvalidate @ 0x1C00B38E0 (NdkpiSendAndInvalidate.c)
 *     NdkpiRead @ 0x1C00B3C60 (NdkpiRead.c)
 *     NdkpiWrite @ 0x1C00B5D70 (NdkpiWrite.c)
 *     IppLogPacketDiscard @ 0x1C0190A94 (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C01C6590 (NdkpiBind.c)
 *     NdkpiInvalidate @ 0x1C01C8060 (NdkpiInvalidate.c)
 *     NdkpiSrqReceive @ 0x1C01C87C0 (NdkpiSrqReceive.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v6 = &v12;
  v9 = 8LL;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
