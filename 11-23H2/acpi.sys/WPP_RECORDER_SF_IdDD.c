/*
 * XREFs of WPP_RECORDER_SF_IdDD
 * Callers:
 *     ACPIWmiEnableLog
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_IdDD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  _QWORD v8[2]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v9; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v11; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  va_list va2; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  v8[0] = ACPIWmiLoggerHandle;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, _QWORD *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_3ad0379a4aff33c3a6e5470e3717ea43_Traceguids,
      12LL,
      v8,
      8LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           (LPGUID)&WPP_3ad0379a4aff33c3a6e5470e3717ea43_Traceguids,
           0xCu,
           v8,
           8LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
