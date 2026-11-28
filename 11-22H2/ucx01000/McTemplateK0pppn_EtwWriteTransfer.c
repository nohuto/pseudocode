/*
 * XREFs of McTemplateK0pppn_EtwWriteTransfer @ 0x1C0008C2C
 * Callers:
 *     Etw_UcxEndpointRundown @ 0x1C0004FB0 (Etw_UcxEndpointRundown.c)
 *     Etw_UcxEndpointDelete @ 0x1C0009074 (Etw_UcxEndpointDelete.c)
 *     Etw_UcxEndpointCreate @ 0x1C0009728 (Etw_UcxEndpointCreate.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0006D40 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pppn_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        ...)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-19h]
  __int64 v8; // [rsp+48h] [rbp-11h]
  char *v9; // [rsp+50h] [rbp-9h]
  __int64 v10; // [rsp+58h] [rbp-1h]
  va_list v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  __int64 v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  __int64 v15; // [rsp+B8h] [rbp+5Fh] BYREF
  __int64 v16; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+C8h] [rbp+6Fh]
  __int64 v18; // [rsp+D0h] [rbp+77h]
  __int64 v19; // [rsp+D8h] [rbp+7Fh]
  va_list va1; // [rsp+E0h] [rbp+87h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v15 = a4;
  v8 = 8LL;
  v7 = &v15;
  v10 = 8LL;
  v9 = &a5;
  va_copy(v11, va);
  v13 = v19;
  v12 = 8LL;
  v14 = 7LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5u, &v6);
}
