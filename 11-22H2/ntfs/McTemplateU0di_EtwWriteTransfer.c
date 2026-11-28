/*
 * XREFs of McTemplateU0di_EtwWriteTransfer @ 0x1C004AF48
 * Callers:
 *     NtfsZeroDaxRangeMultiThread @ 0x1C004B5B8 (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsWriteZerosToPages @ 0x1C020B4B8 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0di_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  v10 = a3;
  v4[2] = &v10;
  v6 = 0;
  v5 = 4;
  va_copy(v7, va);
  v9 = 0;
  v8 = 8;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
