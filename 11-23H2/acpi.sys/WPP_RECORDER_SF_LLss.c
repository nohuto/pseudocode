/*
 * XREFs of WPP_RECORDER_SF_LLss
 * Callers:
 *     ACPIAssert
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_LLss(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids,
      12LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      "NULL",
      5LL,
      "NULL",
      5LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x16u,
           (LPGUID)&WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids,
           0xCu,
           va,
           4LL,
           va1,
           4LL,
           "NULL",
           5LL,
           "NULL",
           5LL,
           0LL);
}
