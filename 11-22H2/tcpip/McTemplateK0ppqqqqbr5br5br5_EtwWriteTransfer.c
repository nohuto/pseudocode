/*
 * XREFs of McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer @ 0x1C01515CC
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppqqqqbr5br5br5_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-99h] BYREF
  va_list v5; // [rsp+40h] [rbp-89h]
  __int64 v6; // [rsp+48h] [rbp-81h]
  va_list v7; // [rsp+50h] [rbp-79h]
  __int64 v8; // [rsp+58h] [rbp-71h]
  va_list v9; // [rsp+60h] [rbp-69h]
  __int64 v10; // [rsp+68h] [rbp-61h]
  va_list v11; // [rsp+70h] [rbp-59h]
  __int64 v12; // [rsp+78h] [rbp-51h]
  va_list v13; // [rsp+80h] [rbp-49h]
  __int64 v14; // [rsp+88h] [rbp-41h]
  va_list v15; // [rsp+90h] [rbp-39h]
  __int64 v16; // [rsp+98h] [rbp-31h]
  __int64 v17; // [rsp+A0h] [rbp-29h]
  int v18; // [rsp+A8h] [rbp-21h]
  int v19; // [rsp+ACh] [rbp-1Dh]
  __int64 v20; // [rsp+B0h] [rbp-19h]
  int v21; // [rsp+B8h] [rbp-11h]
  int v22; // [rsp+BCh] [rbp-Dh]
  __int64 v23; // [rsp+C0h] [rbp-9h]
  int v24; // [rsp+C8h] [rbp-1h]
  int v25; // [rsp+CCh] [rbp+3h]
  __int64 v26; // [rsp+108h] [rbp+3Fh] BYREF
  va_list va; // [rsp+108h] [rbp+3Fh]
  __int64 v28; // [rsp+110h] [rbp+47h] BYREF
  va_list va1; // [rsp+110h] [rbp+47h]
  __int64 v30; // [rsp+118h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+118h] [rbp+4Fh]
  __int64 v32; // [rsp+120h] [rbp+57h] BYREF
  va_list va3; // [rsp+120h] [rbp+57h]
  __int64 v34; // [rsp+128h] [rbp+5Fh] BYREF
  va_list va4; // [rsp+128h] [rbp+5Fh]
  __int64 v36; // [rsp+130h] [rbp+67h] BYREF
  va_list va5; // [rsp+130h] [rbp+67h]
  __int64 v38; // [rsp+138h] [rbp+6Fh]
  __int64 v39; // [rsp+140h] [rbp+77h]
  __int64 v40; // [rsp+148h] [rbp+7Fh]
  va_list va6; // [rsp+150h] [rbp+87h] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v28 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v30 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v32 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v34 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v36 = va_arg(va6, _QWORD);
  v38 = va_arg(va6, _QWORD);
  v39 = va_arg(va6, _QWORD);
  v40 = va_arg(va6, _QWORD);
  va_copy(v5, va);
  v18 = v36;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  va_copy(v15, va5);
  v17 = v38;
  v20 = v39;
  v23 = v40;
  v19 = 0;
  v21 = v36;
  v22 = 0;
  v24 = v36;
  v25 = 0;
  v6 = 8LL;
  v8 = 8LL;
  v10 = 4LL;
  v12 = 4LL;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_ACCEPT_REDIRECT, a3, 0xAu, (PEVENT_DATA_DESCRIPTOR)v4);
}
