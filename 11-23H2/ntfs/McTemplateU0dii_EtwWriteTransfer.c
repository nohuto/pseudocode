/*
 * XREFs of McTemplateU0dii_EtwWriteTransfer @ 0x1C004B008
 * Callers:
 *     NtfsZeroDaxRangeInternal @ 0x1C020BF7C (NtfsZeroDaxRangeInternal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0dii_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  va_list va1; // [rsp+B0h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v11 = a3;
  v8 = 8LL;
  v5 = &v11;
  v10 = 8LL;
  va_copy(v7, va);
  v6 = 4LL;
  va_copy(v9, va1);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v4);
}
