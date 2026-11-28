/*
 * XREFs of McTemplateK0ppq_EtwWriteTransfer @ 0x1C01478AC
 * Callers:
 *     RawCountDiscardedDatagrams @ 0x1C001DA90 (RawCountDiscardedDatagrams.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 *     NdkpiBind @ 0x1C01BAF20 (NdkpiBind.c)
 *     NdkpiFastRegister @ 0x1C01BD330 (NdkpiFastRegister.c)
 *     NdkpiInvalidate @ 0x1C01BDF80 (NdkpiInvalidate.c)
 *     NdkpiRead @ 0x1C01BE3E0 (NdkpiRead.c)
 *     NdkpiReceive @ 0x1C01BE560 (NdkpiReceive.c)
 *     NdkpiSend @ 0x1C01BEA60 (NdkpiSend.c)
 *     NdkpiSendAndInvalidate @ 0x1C01BEBB0 (NdkpiSendAndInvalidate.c)
 *     NdkpiSrqReceive @ 0x1C01BEDA0 (NdkpiSrqReceive.c)
 *     NdkpiWrite @ 0x1C01BEEE0 (NdkpiWrite.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v4);
}
