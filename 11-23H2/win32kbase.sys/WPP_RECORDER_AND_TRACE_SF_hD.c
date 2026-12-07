/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_hD
 * Callers:
 *     ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIH@Z
 *     xxxInternalToUnicode
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_hD(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        USHORT MessageNumber,
        int a8,
        ...)
{
  PVOID v8; // rsi
  NTSTATUS result; // eax
  __int64 v11; // [rsp+A0h] [rbp+48h] BYREF
  va_list va; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  v8 = gBaseLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(
               a1,
               43LL,
               &WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids,
               MessageNumber,
               (__int64 *)va,
               2LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             4u,
             7u,
             (LPGUID)&WPP_86ffb410cd2c341fb07928861dacffb1_Traceguids,
             MessageNumber,
             va,
             2LL,
             va1,
             4LL,
             0LL);
  }
  return result;
}
