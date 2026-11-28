/*
 * XREFs of McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1C01C4EAC
 * Callers:
 *     NdkpiConnect @ 0x1C01C5CF0 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01C5EE0 (NdkpiConnectWithSharedEndpoint.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-C9h] BYREF
  va_list v5; // [rsp+40h] [rbp-B9h]
  __int64 v6; // [rsp+48h] [rbp-B1h]
  va_list v7; // [rsp+50h] [rbp-A9h]
  __int64 v8; // [rsp+58h] [rbp-A1h]
  va_list v9; // [rsp+60h] [rbp-99h]
  __int64 v10; // [rsp+68h] [rbp-91h]
  __int64 v11; // [rsp+70h] [rbp-89h]
  int v12; // [rsp+78h] [rbp-81h]
  int v13; // [rsp+7Ch] [rbp-7Dh]
  va_list v14; // [rsp+80h] [rbp-79h]
  __int64 v15; // [rsp+88h] [rbp-71h]
  __int64 v16; // [rsp+90h] [rbp-69h]
  int v17; // [rsp+98h] [rbp-61h]
  int v18; // [rsp+9Ch] [rbp-5Dh]
  va_list v19; // [rsp+A0h] [rbp-59h]
  __int64 v20; // [rsp+A8h] [rbp-51h]
  va_list v21; // [rsp+B0h] [rbp-49h]
  __int64 v22; // [rsp+B8h] [rbp-41h]
  va_list v23; // [rsp+C0h] [rbp-39h]
  __int64 v24; // [rsp+C8h] [rbp-31h]
  va_list v25; // [rsp+D0h] [rbp-29h]
  __int64 v26; // [rsp+D8h] [rbp-21h]
  va_list v27; // [rsp+E0h] [rbp-19h]
  __int64 v28; // [rsp+E8h] [rbp-11h]
  __int64 v29; // [rsp+128h] [rbp+2Fh] BYREF
  va_list va; // [rsp+128h] [rbp+2Fh]
  __int64 v31; // [rsp+130h] [rbp+37h] BYREF
  va_list va1; // [rsp+130h] [rbp+37h]
  __int64 v33; // [rsp+138h] [rbp+3Fh] BYREF
  va_list va2; // [rsp+138h] [rbp+3Fh]
  __int64 v35; // [rsp+140h] [rbp+47h]
  __int64 v36; // [rsp+148h] [rbp+4Fh] BYREF
  va_list va3; // [rsp+148h] [rbp+4Fh]
  __int64 v38; // [rsp+150h] [rbp+57h]
  __int64 v39; // [rsp+158h] [rbp+5Fh] BYREF
  va_list va4; // [rsp+158h] [rbp+5Fh]
  __int64 v41; // [rsp+160h] [rbp+67h] BYREF
  va_list va5; // [rsp+160h] [rbp+67h]
  __int64 v43; // [rsp+168h] [rbp+6Fh] BYREF
  va_list va6; // [rsp+168h] [rbp+6Fh]
  __int64 v45; // [rsp+170h] [rbp+77h] BYREF
  va_list va7; // [rsp+170h] [rbp+77h]
  va_list va8; // [rsp+178h] [rbp+7Fh] BYREF

  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v29 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v31 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v33 = va_arg(va3, _QWORD);
  v35 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v36 = va_arg(va4, _QWORD);
  v38 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v39 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v41 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v43 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v45 = va_arg(va8, _QWORD);
  v6 = 8LL;
  v8 = 8LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  va_copy(v9, va2);
  v11 = v35;
  v12 = v33;
  va_copy(v14, va3);
  v16 = v38;
  v17 = v36;
  va_copy(v19, va4);
  va_copy(v21, va5);
  va_copy(v23, va6);
  va_copy(v25, va7);
  va_copy(v27, va8);
  v10 = 4LL;
  v13 = 0;
  v15 = 4LL;
  v18 = 0;
  v20 = 4LL;
  v22 = 4LL;
  v24 = 8LL;
  v26 = 8LL;
  v28 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 0xCu, (PEVENT_DATA_DESCRIPTOR)v4);
}
