/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sdq
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_sdq(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        ...)
{
  PVOID v9; // rdi
  NTSTATUS result; // eax
  __int64 v12; // [rsp+B8h] [rbp+50h] BYREF
  va_list va; // [rsp+B8h] [rbp+50h]
  va_list va1; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v12 = va_arg(va1, _QWORD);
  v9 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
               18LL,
               "NtUserSetWindowCompositionAttribute",
               36LL,
               (__int64 *)va,
               4LL,
               va1,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v9,
             3u,
             1u,
             (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
             0x12u,
             "NtUserSetWindowCompositionAttribute",
             36LL,
             va,
             4LL,
             va1,
             8LL,
             0LL);
  }
  return result;
}
