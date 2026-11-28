/*
 * XREFs of McTemplateK0pp_EtwWriteTransfer @ 0x1C01C47C8
 * Callers:
 *     NdkpiReleaseLAM @ 0x1C00B2BD0 (NdkpiReleaseLAM.c)
 *     NdkpiCreatePd @ 0x1C00BE9B0 (NdkpiCreatePd.c)
 *     NdkpiConnectEventCallback @ 0x1C00BEA70 (NdkpiConnectEventCallback.c)
 *     NdkpiCreateConnector @ 0x1C01C60C0 (NdkpiCreateConnector.c)
 *     NdkpiCreateMw @ 0x1C01C6430 (NdkpiCreateMw.c)
 *     NdkpiDeregisterMr @ 0x1C01C69D0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01C6AC0 (NdkpiDisconnect.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pp_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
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
  v5 = 8;
  v6 = 0;
  va_copy(v7, va1);
  v8 = 8;
  v9 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
