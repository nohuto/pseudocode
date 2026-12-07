/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF__guid_d
 * Callers:
 *     PropertyGetBoolean
 *     PropertyGetDbLevel
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF__guid_d(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        __int64 a9,
        ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va, a9);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids,
               MessageNumber,
               a9,
               16LL,
               va,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             0,
             0xAu,
             (LPGUID)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids,
             MessageNumber,
             a9,
             16LL,
             va,
             4LL,
             0LL);
  }
  return result;
}
