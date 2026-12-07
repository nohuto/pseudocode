/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqD
 * Callers:
 *     InitCreateSharedSection
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qqD(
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
  NTSTATUS result; // eax
  PVOID v10; // rdi
  _QWORD v12[2]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+50h] BYREF
  va_list va; // [rsp+C8h] [rbp+50h]
  va_list va1; // [rsp+D0h] [rbp+58h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v13 = va_arg(va1, _QWORD);
  result = (int)gpvSharedBase;
  v10 = gBaseLog;
  v12[0] = gpvSharedBase;
  if ( a2 )
  {
    result = pfnWppTraceMessage(
               a1,
               43LL,
               &WPP_169ed334ae81372bb981068a10849f93_Traceguids,
               13LL,
               v12,
               8LL,
               (__int64 *)va,
               8LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v10,
             4u,
             0xEu,
             (LPGUID)&WPP_169ed334ae81372bb981068a10849f93_Traceguids,
             0xDu,
             v12,
             8LL,
             va,
             8LL,
             va1,
             4LL,
             0LL);
  }
  return result;
}
