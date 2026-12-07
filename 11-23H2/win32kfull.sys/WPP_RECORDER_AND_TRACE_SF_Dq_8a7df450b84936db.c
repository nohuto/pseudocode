/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_Dq
 * Callers:
 *     ?xxxWindowSizeStartingHandler@CallShell@@YAXPEAUtagWND@@H@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     UserJobCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_Dq(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        int a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        ...)
{
  PVOID v9; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               &a9,
               4LL,
               va,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v9, 4u, MessageFlags, MessageGuid, MessageNumber, &a9, 4LL, va, 8LL, 0LL);
  }
  return result;
}
