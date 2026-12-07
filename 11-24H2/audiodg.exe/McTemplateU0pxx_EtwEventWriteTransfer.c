/*
 * XREFs of McTemplateU0pxx_EtwEventWriteTransfer
 * Callers:
 *     ?UpdatePresentationTimestamp@CAudioPump@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG McTemplateU0pxx_EtwEventWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-58h] BYREF
  va_list v4; // [rsp+40h] [rbp-48h]
  __int64 v5; // [rsp+48h] [rbp-40h]
  va_list v6; // [rsp+50h] [rbp-38h]
  __int64 v7; // [rsp+58h] [rbp-30h]
  va_list v8; // [rsp+60h] [rbp-28h]
  __int64 v9; // [rsp+68h] [rbp-20h]
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v11; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+20h] BYREF
  va_list va1; // [rsp+A8h] [rbp+20h]
  va_list va2; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 8LL;
  va_copy(v8, va2);
  return McGenEventWrite_EtwEventWriteTransfer(a1, &AudioCore_Pump_GetCurrentPaddingStop, v11, 4u, &v3);
}
