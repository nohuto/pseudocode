/*
 * XREFs of WPP_RECORDER_SF_ddddd
 * Callers:
 *     Register_ParseCapabilityRegister
 *     RootHub_Read30PortSpeeds
 *     UsbDevice_InitializeInputContextForAddEndpoints
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_ddddd(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, LPGUID MessageGuid, char a6, ...)
{
  unsigned __int64 v8; // r11
  unsigned int v10; // eax
  __int64 v12; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v14; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  __int64 v16; // [rsp+D0h] [rbp+48h] BYREF
  va_list va2; // [rsp+D0h] [rbp+48h]
  va_list va3; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  v8 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v8].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v8].Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v8].Logger,
      43LL,
      MessageGuid,
      a4,
      &a6,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, &a6, 4LL, va, 4LL, va1, 4LL, va2, 4LL, va3, 4LL, 0LL);
}
