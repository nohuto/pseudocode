/*
 * XREFs of McTemplateK0pp_EtwWriteTransfer @ 0x1C01C5678
 * Callers:
 *     NdkpiReleaseLAM @ 0x1C00B3500 (NdkpiReleaseLAM.c)
 *     NdkpiCreatePd @ 0x1C00BF2E0 (NdkpiCreatePd.c)
 *     NdkpiConnectEventCallback @ 0x1C00BF3A0 (NdkpiConnectEventCallback.c)
 *     NdkpiCreateConnector @ 0x1C01C6F70 (NdkpiCreateConnector.c)
 *     NdkpiCreateMw @ 0x1C01C72E0 (NdkpiCreateMw.c)
 *     NdkpiDeregisterMr @ 0x1C01C7880 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01C7970 (NdkpiDisconnect.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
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
