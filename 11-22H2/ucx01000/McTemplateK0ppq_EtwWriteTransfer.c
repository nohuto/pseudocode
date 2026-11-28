/*
 * XREFs of McTemplateK0ppq_EtwWriteTransfer @ 0x1C00057B0
 * Callers:
 *     Etw_UcxControllerRundown @ 0x1C000499C (Etw_UcxControllerRundown.c)
 *     Etw_UcxControllerStateMachineEvent @ 0x1C0004F70 (Etw_UcxControllerStateMachineEvent.c)
 *     Etw_UcxEndpointRundown @ 0x1C0004FB0 (Etw_UcxEndpointRundown.c)
 *     Etw_UcxEndpointStateMachineEvent @ 0x1C0005130 (Etw_UcxEndpointStateMachineEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0006D40 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 */

__int64 McTemplateK0ppq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v5; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v7; // [rsp+B0h] [rbp+28h] BYREF
  va_list va1; // [rsp+B0h] [rbp+28h]
  va_list va2; // [rsp+B8h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  v4[3] = 8LL;
  va_copy((va_list)&v4[2], va);
  v4[5] = 8LL;
  va_copy((va_list)&v4[4], va1);
  va_copy((va_list)&v4[6], va2);
  v4[7] = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4LL, v4);
}
