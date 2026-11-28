/*
 * XREFs of McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C0047620
 * Callers:
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194F44 (NtfsRestoreCachedRunsOnKsr.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0phzr1jhzr4_EtwWriteTransfer(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-51h] BYREF
  va_list v5; // [rsp+40h] [rbp-41h]
  __int64 v6; // [rsp+48h] [rbp-39h]
  va_list v7; // [rsp+50h] [rbp-31h]
  __int64 v8; // [rsp+58h] [rbp-29h]
  __int64 v9; // [rsp+60h] [rbp-21h]
  int v10; // [rsp+68h] [rbp-19h]
  int v11; // [rsp+6Ch] [rbp-15h]
  __int64 v12; // [rsp+70h] [rbp-11h]
  __int64 v13; // [rsp+78h] [rbp-9h]
  va_list v14; // [rsp+80h] [rbp-1h]
  __int64 v15; // [rsp+88h] [rbp+7h]
  __int64 v16; // [rsp+90h] [rbp+Fh]
  int v17; // [rsp+98h] [rbp+17h]
  int v18; // [rsp+9Ch] [rbp+1Bh]
  __int64 v19; // [rsp+D8h] [rbp+57h] BYREF
  va_list va; // [rsp+D8h] [rbp+57h]
  __int64 v21; // [rsp+E0h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+E0h] [rbp+5Fh]
  __int64 v23; // [rsp+E8h] [rbp+67h]
  __int64 v24; // [rsp+F0h] [rbp+6Fh]
  __int64 v25; // [rsp+F8h] [rbp+77h] BYREF
  va_list va2; // [rsp+F8h] [rbp+77h]
  __int64 v27; // [rsp+100h] [rbp+7Fh]
  va_list va3; // [rsp+108h] [rbp+87h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v27 = va_arg(va3, _QWORD);
  v6 = 8LL;
  v11 = 0;
  va_copy(v5, va);
  v18 = 0;
  va_copy(v7, va1);
  v9 = v23;
  v8 = 2LL;
  v10 = 2 * (unsigned __int16)v21;
  v12 = v24;
  va_copy(v14, va2);
  v16 = v27;
  v13 = 16LL;
  v17 = 2 * (unsigned __int16)v25;
  v15 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_KSR_UNSUCCESSFUL,
           a3,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
