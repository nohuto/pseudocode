/*
 * XREFs of McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC
 * Callers:
 *     RawCountDiscardedDatagrams @ 0x1C00239D0 (RawCountDiscardedDatagrams.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C00799E0 (TcpTcbSendDatagramsComplete.c)
 *     TcpSendDatagramsComplete @ 0x1C007DF90 (TcpSendDatagramsComplete.c)
 *     NdkpiReceive @ 0x1C00B2B50 (NdkpiReceive.c)
 *     NdkpiSend @ 0x1C00B2E50 (NdkpiSend.c)
 *     NdkpiFastRegister @ 0x1C00B2EE0 (NdkpiFastRegister.c)
 *     NdkpiSendAndInvalidate @ 0x1C00B2FB0 (NdkpiSendAndInvalidate.c)
 *     NdkpiRead @ 0x1C00B3330 (NdkpiRead.c)
 *     NdkpiWrite @ 0x1C00B5440 (NdkpiWrite.c)
 *     IppLogPacketDiscard @ 0x1C018FD34 (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C01C56E0 (NdkpiBind.c)
 *     NdkpiInvalidate @ 0x1C01C71B0 (NdkpiInvalidate.c)
 *     NdkpiSrqReceive @ 0x1C01C7910 (NdkpiSrqReceive.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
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
