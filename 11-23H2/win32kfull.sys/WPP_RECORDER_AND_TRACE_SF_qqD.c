/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqD
 * Callers:
 *     ?SetProcessFlags@@YAXPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qqD(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  PVOID v8; // rdi
  NTSTATUS result; // eax
  __int64 v11; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  __int64 v13; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v8 = gFullLog;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
               21LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               8LL,
               va2,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             4u,
             8u,
             (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
             0x15u,
             va,
             8LL,
             va1,
             8LL,
             va2,
             4LL,
             0LL);
  }
  return result;
}
