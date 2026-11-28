/*
 * XREFs of McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1C004D248
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00E518C (NtfsCheckFileForDelete.c)
 *     NtfsOpenAttributeCheck @ 0x1C01063A0 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckForSection @ 0x1C022D380 (NtfsCheckForSection.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwpipdw_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-D0h] BYREF
  va_list v4; // [rsp+40h] [rbp-C0h]
  __int64 v5; // [rsp+48h] [rbp-B8h]
  va_list v6; // [rsp+50h] [rbp-B0h]
  __int64 v7; // [rsp+58h] [rbp-A8h]
  _DWORD *v8; // [rsp+60h] [rbp-A0h]
  __int64 v9; // [rsp+68h] [rbp-98h]
  __int64 v10; // [rsp+70h] [rbp-90h]
  _DWORD v11[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  _DWORD v15[2]; // [rsp+98h] [rbp-68h] BYREF
  va_list v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  va_list v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  va_list v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  va_list v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  _DWORD *v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  __int64 v26; // [rsp+F0h] [rbp-10h]
  _DWORD v27[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v28; // [rsp+130h] [rbp+30h] BYREF
  va_list va; // [rsp+130h] [rbp+30h]
  __int64 v30; // [rsp+138h] [rbp+38h] BYREF
  va_list va1; // [rsp+138h] [rbp+38h]
  __int64 v32; // [rsp+140h] [rbp+40h]
  __int64 v33; // [rsp+148h] [rbp+48h]
  __int64 v34; // [rsp+150h] [rbp+50h]
  __int64 v35; // [rsp+158h] [rbp+58h]
  __int64 v36; // [rsp+160h] [rbp+60h] BYREF
  va_list va2; // [rsp+160h] [rbp+60h]
  __int64 v38; // [rsp+168h] [rbp+68h] BYREF
  va_list va3; // [rsp+168h] [rbp+68h]
  __int64 v40; // [rsp+170h] [rbp+70h] BYREF
  va_list va4; // [rsp+170h] [rbp+70h]
  __int64 v42; // [rsp+178h] [rbp+78h] BYREF
  va_list va5; // [rsp+178h] [rbp+78h]
  __int64 v44; // [rsp+180h] [rbp+80h]
  __int64 v45; // [rsp+188h] [rbp+88h]
  va_list va6; // [rsp+190h] [rbp+90h] BYREF

  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v28 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v30 = va_arg(va2, _QWORD);
  v32 = va_arg(va2, _QWORD);
  v33 = va_arg(va2, _QWORD);
  v34 = va_arg(va2, _QWORD);
  v35 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v36 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v38 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v40 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v42 = va_arg(va6, _QWORD);
  v44 = va_arg(va6, _QWORD);
  v45 = va_arg(va6, _QWORD);
  v5 = 8LL;
  v11[1] = 0;
  va_copy(v4, va);
  v15[1] = 0;
  va_copy(v6, va1);
  v27[1] = 0;
  v8 = v11;
  v10 = v33;
  v7 = 8LL;
  v11[0] = (unsigned __int16)(2 * v32);
  v12 = v15;
  v14 = v35;
  v9 = 2LL;
  v15[0] = (unsigned __int16)(2 * v34);
  va_copy(v16, va2);
  va_copy(v18, va3);
  va_copy(v20, va4);
  va_copy(v22, va5);
  v24 = v27;
  v26 = v45;
  v13 = 2LL;
  v27[0] = (unsigned __int16)(2 * v44);
  v17 = 8LL;
  v19 = 8LL;
  v21 = 8LL;
  v23 = 4LL;
  v25 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)v3);
}
