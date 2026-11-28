/*
 * XREFs of McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C0151D9C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpTcbIncreaseDupAckCount @ 0x1C0087B64 (TcpTcbIncreaseDupAckCount.c)
 *     NdkpiGetConnectionData @ 0x1C00BFE70 (NdkpiGetConnectionData.c)
 *     IppInspectInjectTlSend @ 0x1C00E0170 (IppInspectInjectTlSend.c)
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IppInspectInjectRawSend @ 0x1C0189530 (IppInspectInjectRawSend.c)
 *     IppInspectInjectForward @ 0x1C018FB00 (IppInspectInjectForward.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqq_EtwWriteTransfer(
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
  v11 = 4LL;
  v10 = &a5;
  v12 = &a6;
  va_copy(v14, va);
  va_copy(v16, va1);
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v7);
}
