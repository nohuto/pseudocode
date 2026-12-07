/*
 * XREFs of McTemplateU0xxxqNR3_EventWriteTransfer
 * Callers:
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG McTemplateU0xxxqNR3_EventWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-39h] BYREF
  va_list v4; // [rsp+40h] [rbp-29h]
  __int64 v5; // [rsp+48h] [rbp-21h]
  va_list v6; // [rsp+50h] [rbp-19h]
  __int64 v7; // [rsp+58h] [rbp-11h]
  va_list v8; // [rsp+60h] [rbp-9h]
  __int64 v9; // [rsp+68h] [rbp-1h]
  va_list v10; // [rsp+70h] [rbp+7h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  __int64 v12; // [rsp+80h] [rbp+17h]
  int v13; // [rsp+88h] [rbp+1Fh]
  int v14; // [rsp+8Ch] [rbp+23h]
  va_list va; // [rsp+C0h] [rbp+57h]
  __int64 v16; // [rsp+C0h] [rbp+57h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+C8h] [rbp+5Fh]
  __int64 v19; // [rsp+D0h] [rbp+67h] BYREF
  va_list va2; // [rsp+D0h] [rbp+67h]
  __int64 v21; // [rsp+D8h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+D8h] [rbp+6Fh]
  __int64 v23; // [rsp+E0h] [rbp+77h]
  __int64 v24; // [rsp+E8h] [rbp+7Fh]
  va_list va4; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v23 = va_arg(va4, _QWORD);
  v24 = va_arg(va4, _QWORD);
  v5 = 8LL;
  v14 = 0;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 8LL;
  va_copy(v8, va2);
  v11 = 4LL;
  va_copy(v10, va3);
  v12 = v24;
  v13 = 16 * v21;
  return McGenEventWrite_EventWriteTransfer(
           &Microsoft_Windows_Dwm_Core_Provider_Context,
           &EVTDESC_SCHEDULE_PRESENTHISTORYTOKEN_BLT,
           v16,
           6u,
           &v3);
}
