/*
 * XREFs of WPP_RECORDER_SF_qqd
 * Callers:
 *     CommonBuffer_WorkItem
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qqd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v9; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d7539c7ae1ee350478bc8f7c9543b560_Traceguids,
      14LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      va2,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           8u,
           (LPGUID)&WPP_d7539c7ae1ee350478bc8f7c9543b560_Traceguids,
           0xEu,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
