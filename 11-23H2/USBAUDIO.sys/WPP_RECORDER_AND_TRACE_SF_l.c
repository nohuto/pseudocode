/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_l
 * Callers:
 *     DeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_l(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, a8);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids,
               21LL,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, 0, 9u, (LPGUID)&WPP_04fd23808a1e3b5e5b845c20a8f4823b_Traceguids, 0x15u, va, 4LL, 0LL);
  }
  return result;
}
