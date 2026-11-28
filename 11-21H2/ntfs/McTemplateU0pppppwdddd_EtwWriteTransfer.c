/*
 * XREFs of McTemplateU0pppppwdddd_EtwWriteTransfer @ 0x1C003C0D2
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0pppppwdddd_EtwWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-C1h] BYREF
  va_list v4; // [rsp+40h] [rbp-B1h]
  __int64 v5; // [rsp+48h] [rbp-A9h]
  va_list v6; // [rsp+50h] [rbp-A1h]
  __int64 v7; // [rsp+58h] [rbp-99h]
  va_list v8; // [rsp+60h] [rbp-91h]
  __int64 v9; // [rsp+68h] [rbp-89h]
  va_list v10; // [rsp+70h] [rbp-81h]
  __int64 v11; // [rsp+78h] [rbp-79h]
  va_list v12; // [rsp+80h] [rbp-71h]
  __int64 v13; // [rsp+88h] [rbp-69h]
  _DWORD *v14; // [rsp+90h] [rbp-61h]
  __int64 v15; // [rsp+98h] [rbp-59h]
  __int64 v16; // [rsp+A0h] [rbp-51h]
  _DWORD v17[2]; // [rsp+A8h] [rbp-49h] BYREF
  va_list v18; // [rsp+B0h] [rbp-41h]
  __int64 v19; // [rsp+B8h] [rbp-39h]
  va_list v20; // [rsp+C0h] [rbp-31h]
  __int64 v21; // [rsp+C8h] [rbp-29h]
  va_list v22; // [rsp+D0h] [rbp-21h]
  __int64 v23; // [rsp+D8h] [rbp-19h]
  va_list v24; // [rsp+E0h] [rbp-11h]
  __int64 v25; // [rsp+E8h] [rbp-9h]
  __int64 v26; // [rsp+120h] [rbp+2Fh] BYREF
  va_list va; // [rsp+120h] [rbp+2Fh]
  __int64 v28; // [rsp+128h] [rbp+37h] BYREF
  va_list va1; // [rsp+128h] [rbp+37h]
  __int64 v30; // [rsp+130h] [rbp+3Fh] BYREF
  va_list va2; // [rsp+130h] [rbp+3Fh]
  __int64 v32; // [rsp+138h] [rbp+47h] BYREF
  va_list va3; // [rsp+138h] [rbp+47h]
  __int64 v34; // [rsp+140h] [rbp+4Fh] BYREF
  va_list va4; // [rsp+140h] [rbp+4Fh]
  __int64 v36; // [rsp+148h] [rbp+57h]
  __int64 v37; // [rsp+150h] [rbp+5Fh]
  __int64 v38; // [rsp+158h] [rbp+67h] BYREF
  va_list va5; // [rsp+158h] [rbp+67h]
  __int64 v40; // [rsp+160h] [rbp+6Fh] BYREF
  va_list va6; // [rsp+160h] [rbp+6Fh]
  __int64 v42; // [rsp+168h] [rbp+77h] BYREF
  va_list va7; // [rsp+168h] [rbp+77h]
  va_list va8; // [rsp+170h] [rbp+7Fh] BYREF

  va_start(va8, a2);
  va_start(va7, a2);
  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v28 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v30 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v32 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v34 = va_arg(va5, _QWORD);
  v36 = va_arg(va5, _QWORD);
  v37 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v38 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v40 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v42 = va_arg(va8, _QWORD);
  v5 = 8LL;
  v17[1] = 0;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 8LL;
  va_copy(v8, va2);
  v11 = 8LL;
  va_copy(v10, va3);
  v13 = 8LL;
  va_copy(v12, va4);
  v14 = v17;
  v16 = v37;
  v15 = 2LL;
  v17[0] = (unsigned __int16)(2 * v36);
  va_copy(v18, va5);
  va_copy(v20, va6);
  va_copy(v22, va7);
  va_copy(v24, va8);
  v19 = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &create_c2657, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v3);
}
