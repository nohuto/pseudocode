/*
 * XREFs of WPP_RECORDER_SF_Pd
 * Callers:
 *     IoControl_WdfEvtIoDeviceControl
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Pd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  _QWORD v8[3]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v8[0] = 16LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, _QWORD *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_f5d171e210703c9bf22dbf511a7fd9e0_Traceguids,
      13LL,
      v8,
      8LL,
      va,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           5u,
           (LPGUID)&WPP_f5d171e210703c9bf22dbf511a7fd9e0_Traceguids,
           0xDu,
           v8,
           8LL,
           va,
           4LL,
           0LL);
}
