/*
 * XREFs of McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C0146ED0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007DAA0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        ...)
{
  _BYTE v13[16]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-B9h]
  __int64 v15; // [rsp+48h] [rbp-B1h]
  char *v16; // [rsp+50h] [rbp-A9h]
  __int64 v17; // [rsp+58h] [rbp-A1h]
  char *v18; // [rsp+60h] [rbp-99h]
  __int64 v19; // [rsp+68h] [rbp-91h]
  char *v20; // [rsp+70h] [rbp-89h]
  __int64 v21; // [rsp+78h] [rbp-81h]
  char *v22; // [rsp+80h] [rbp-79h]
  __int64 v23; // [rsp+88h] [rbp-71h]
  char *v24; // [rsp+90h] [rbp-69h]
  __int64 v25; // [rsp+98h] [rbp-61h]
  char *v26; // [rsp+A0h] [rbp-59h]
  __int64 v27; // [rsp+A8h] [rbp-51h]
  char *v28; // [rsp+B0h] [rbp-49h]
  __int64 v29; // [rsp+B8h] [rbp-41h]
  char *v30; // [rsp+C0h] [rbp-39h]
  __int64 v31; // [rsp+C8h] [rbp-31h]
  va_list v32; // [rsp+D0h] [rbp-29h]
  __int64 v33; // [rsp+D8h] [rbp-21h]
  va_list v34; // [rsp+E0h] [rbp-19h]
  __int64 v35; // [rsp+E8h] [rbp-11h]
  __int64 v36; // [rsp+128h] [rbp+2Fh] BYREF
  __int64 v37; // [rsp+170h] [rbp+77h] BYREF
  va_list va; // [rsp+170h] [rbp+77h]
  va_list va1; // [rsp+178h] [rbp+7Fh] BYREF

  va_start(va1, a12);
  va_start(va, a12);
  v37 = va_arg(va1, _QWORD);
  v36 = a4;
  v15 = 8LL;
  v14 = &v36;
  v17 = 4LL;
  v16 = &a5;
  v18 = &a6;
  v20 = &a7;
  v22 = &a8;
  v24 = &a9;
  v26 = &a10;
  v28 = &a11;
  v30 = &a12;
  va_copy(v32, va);
  va_copy(v34, va1);
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 0xCu, (PEVENT_DATA_DESCRIPTOR)v13);
}
