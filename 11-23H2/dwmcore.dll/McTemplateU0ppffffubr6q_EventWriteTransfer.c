/*
 * XREFs of McTemplateU0ppffffubr6q_EventWriteTransfer
 * Callers:
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG McTemplateU0ppffffubr6q_EventWriteTransfer(__int64 a1, __int64 a2, ...)
{
  char v3; // [rsp+30h] [rbp-A1h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-91h] BYREF
  va_list v5; // [rsp+50h] [rbp-81h]
  __int64 v6; // [rsp+58h] [rbp-79h]
  va_list v7; // [rsp+60h] [rbp-71h]
  __int64 v8; // [rsp+68h] [rbp-69h]
  va_list v9; // [rsp+70h] [rbp-61h]
  __int64 v10; // [rsp+78h] [rbp-59h]
  va_list v11; // [rsp+80h] [rbp-51h]
  __int64 v12; // [rsp+88h] [rbp-49h]
  va_list v13; // [rsp+90h] [rbp-41h]
  __int64 v14; // [rsp+98h] [rbp-39h]
  va_list v15; // [rsp+A0h] [rbp-31h]
  __int64 v16; // [rsp+A8h] [rbp-29h]
  char *v17; // [rsp+B0h] [rbp-21h]
  __int64 v18; // [rsp+B8h] [rbp-19h]
  __int64 v19; // [rsp+C0h] [rbp-11h]
  __int64 v20; // [rsp+C8h] [rbp-9h]
  va_list v21; // [rsp+D0h] [rbp-1h]
  __int64 v22; // [rsp+D8h] [rbp+7h]
  va_list va; // [rsp+110h] [rbp+3Fh]
  __int64 v24; // [rsp+110h] [rbp+3Fh] BYREF
  __int64 v25; // [rsp+118h] [rbp+47h] BYREF
  va_list va1; // [rsp+118h] [rbp+47h]
  __int64 v27; // [rsp+120h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+120h] [rbp+4Fh]
  __int64 v29; // [rsp+128h] [rbp+57h] BYREF
  va_list va3; // [rsp+128h] [rbp+57h]
  __int64 v31; // [rsp+130h] [rbp+5Fh] BYREF
  va_list va4; // [rsp+130h] [rbp+5Fh]
  __int64 v33; // [rsp+138h] [rbp+67h] BYREF
  va_list va5; // [rsp+138h] [rbp+67h]
  __int64 v35; // [rsp+140h] [rbp+6Fh]
  __int64 v36; // [rsp+148h] [rbp+77h]
  va_list va6; // [rsp+150h] [rbp+7Fh] BYREF

  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v24 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v25 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v29 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v31 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v33 = va_arg(va6, _QWORD);
  v35 = va_arg(va6, _QWORD);
  v36 = va_arg(va6, _QWORD);
  v3 = 68;
  va_copy(v5, va);
  v6 = 8LL;
  va_copy(v7, va1);
  v8 = 8LL;
  va_copy(v9, va2);
  v10 = 4LL;
  va_copy(v11, va3);
  va_copy(v13, va4);
  va_copy(v15, va5);
  v17 = &v3;
  v19 = v36;
  va_copy(v21, va6);
  v12 = 4LL;
  v14 = 4LL;
  v16 = 4LL;
  v18 = 1LL;
  v20 = 68LL;
  v22 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &Microsoft_Windows_Dwm_Core_Provider_Context,
           &EVTDESC_ETWGUID_DRAWING_CONTEXT_STATE,
           v24,
           0xAu,
           &v4);
}
