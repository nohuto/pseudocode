/*
 * XREFs of McTemplateK0p_EtwWriteTransfer @ 0x1C00DD09C
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpTlProviderReleaseIndicationListCalloutRoutine @ 0x1C0081F00 (TcpTlProviderReleaseIndicationListCalloutRoutine.c)
 *     RawCloseEndpoint @ 0x1C00A1FC8 (RawCloseEndpoint.c)
 *     NdkpiFlush @ 0x1C00C01F0 (NdkpiFlush.c)
 *     NdkpiDisconnectEventCallback @ 0x1C00C04B0 (NdkpiDisconnectEventCallback.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1C01C5430 (TlRdmaProviderCloseNDKAdapter.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0p_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
