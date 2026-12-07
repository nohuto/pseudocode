/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_di
 * Callers:
 *     USBType1RenderBytePosition
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_di(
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
  __int64 v11; // [rsp+A0h] [rbp+48h] BYREF
  va_list va; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_759516571a483378dff0e4f05a7828f9_Traceguids,
               11LL,
               (__int64 *)va,
               4LL,
               va1,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             0,
             3u,
             (LPGUID)&WPP_759516571a483378dff0e4f05a7828f9_Traceguids,
             0xBu,
             va,
             4LL,
             va1,
             8LL,
             0LL);
  }
  return result;
}
