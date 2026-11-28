/*
 * XREFs of McTemplateU0ppdw_EtwWriteTransfer @ 0x1C0054A38
 * Callers:
 *     NtfsEnumOnMountToDeleteWorker @ 0x1C01B2090 (NtfsEnumOnMountToDeleteWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppdw_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-31h] BYREF
  va_list v4; // [rsp+40h] [rbp-21h]
  __int64 v5; // [rsp+48h] [rbp-19h]
  va_list v6; // [rsp+50h] [rbp-11h]
  __int64 v7; // [rsp+58h] [rbp-9h]
  va_list v8; // [rsp+60h] [rbp-1h]
  __int64 v9; // [rsp+68h] [rbp+7h]
  _DWORD *v10; // [rsp+70h] [rbp+Fh]
  __int64 v11; // [rsp+78h] [rbp+17h]
  __int64 v12; // [rsp+80h] [rbp+1Fh]
  _DWORD v13[2]; // [rsp+88h] [rbp+27h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+5Fh] BYREF
  va_list va; // [rsp+C0h] [rbp+5Fh]
  __int64 v16; // [rsp+C8h] [rbp+67h] BYREF
  va_list va1; // [rsp+C8h] [rbp+67h]
  __int64 v18; // [rsp+D0h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+D0h] [rbp+6Fh]
  __int64 v20; // [rsp+D8h] [rbp+77h]
  __int64 v21; // [rsp+E0h] [rbp+7Fh]
  va_list va3; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  v20 = va_arg(va3, _QWORD);
  v21 = va_arg(va3, _QWORD);
  v5 = 8LL;
  v7 = 8LL;
  va_copy(v4, va);
  v9 = 4LL;
  va_copy(v6, va1);
  v11 = 2LL;
  va_copy(v8, va2);
  v10 = v13;
  v12 = v21;
  v13[1] = 0;
  v13[0] = (unsigned __int16)(2 * v20);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v3);
}
