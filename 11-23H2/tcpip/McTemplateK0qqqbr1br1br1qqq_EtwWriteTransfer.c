/*
 * XREFs of McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer @ 0x1C018D744
 * Callers:
 *     IppTraceWolContext @ 0x1C018D2B8 (IppTraceWolContext.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0qqqbr1br1br1qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        _DWORD a2,
        _DWORD a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10,
        ...)
{
  _BYTE v11[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v12; // [rsp+40h] [rbp-89h]
  __int64 v13; // [rsp+48h] [rbp-81h]
  int *v14; // [rsp+50h] [rbp-79h]
  __int64 v15; // [rsp+58h] [rbp-71h]
  char *v16; // [rsp+60h] [rbp-69h]
  __int64 v17; // [rsp+68h] [rbp-61h]
  __int64 v18; // [rsp+70h] [rbp-59h]
  int v19; // [rsp+78h] [rbp-51h]
  int v20; // [rsp+7Ch] [rbp-4Dh]
  __int64 v21; // [rsp+80h] [rbp-49h]
  int v22; // [rsp+88h] [rbp-41h]
  int v23; // [rsp+8Ch] [rbp-3Dh]
  __int64 v24; // [rsp+90h] [rbp-39h]
  int v25; // [rsp+98h] [rbp-31h]
  int v26; // [rsp+9Ch] [rbp-2Dh]
  char *v27; // [rsp+A0h] [rbp-29h]
  __int64 v28; // [rsp+A8h] [rbp-21h]
  va_list v29; // [rsp+B0h] [rbp-19h]
  __int64 v30; // [rsp+B8h] [rbp-11h]
  va_list v31; // [rsp+C0h] [rbp-9h]
  __int64 v32; // [rsp+C8h] [rbp-1h]
  int v33; // [rsp+108h] [rbp+3Fh] BYREF
  __int64 v34; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  va_list va1; // [rsp+148h] [rbp+7Fh] BYREF

  va_start(va1, a10);
  va_start(va, a10);
  v34 = va_arg(va1, _QWORD);
  v33 = a4;
  v13 = 4LL;
  v20 = 0;
  v12 = &v33;
  v19 = a5;
  v14 = &a5;
  v22 = a5;
  v16 = &a6;
  v18 = a7;
  v21 = a8;
  v24 = a9;
  v27 = &a10;
  va_copy(v29, va);
  va_copy(v31, va1);
  v23 = 0;
  v25 = a5;
  v26 = 0;
  v15 = 4LL;
  v17 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_WOL_CONTEXT_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
