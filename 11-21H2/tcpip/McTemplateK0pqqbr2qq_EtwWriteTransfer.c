/*
 * XREFs of McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x1C0146C78
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C00A2BC0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00A2DD0 (RawBindEndpointInspectComplete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqbr2qq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-51h] BYREF
  va_list v5; // [rsp+40h] [rbp-41h]
  __int64 v6; // [rsp+48h] [rbp-39h]
  va_list v7; // [rsp+50h] [rbp-31h]
  __int64 v8; // [rsp+58h] [rbp-29h]
  va_list v9; // [rsp+60h] [rbp-21h]
  __int64 v10; // [rsp+68h] [rbp-19h]
  __int64 v11; // [rsp+70h] [rbp-11h]
  int v12; // [rsp+78h] [rbp-9h]
  int v13; // [rsp+7Ch] [rbp-5h]
  va_list v14; // [rsp+80h] [rbp-1h]
  __int64 v15; // [rsp+88h] [rbp+7h]
  va_list v16; // [rsp+90h] [rbp+Fh]
  __int64 v17; // [rsp+98h] [rbp+17h]
  __int64 v18; // [rsp+D8h] [rbp+57h] BYREF
  va_list va; // [rsp+D8h] [rbp+57h]
  __int64 v20; // [rsp+E0h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+E0h] [rbp+5Fh]
  __int64 v22; // [rsp+E8h] [rbp+67h] BYREF
  va_list va2; // [rsp+E8h] [rbp+67h]
  __int64 v24; // [rsp+F0h] [rbp+6Fh]
  __int64 v25; // [rsp+F8h] [rbp+77h] BYREF
  va_list va3; // [rsp+F8h] [rbp+77h]
  va_list va4; // [rsp+100h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  v24 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v25 = va_arg(va4, _QWORD);
  v6 = 8LL;
  v8 = 4LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  va_copy(v9, va2);
  v11 = v24;
  v12 = v22;
  va_copy(v14, va3);
  va_copy(v16, va4);
  v10 = 4LL;
  v13 = 0;
  v15 = 4LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)v4);
}
