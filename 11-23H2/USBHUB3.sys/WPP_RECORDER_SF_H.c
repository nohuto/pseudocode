/*
 * XREFs of WPP_RECORDER_SF_H
 * Callers:
 *     HUBMISC_GenerateControllerSuffix
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_H(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      125LL,
      va,
      2LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 2u, 5u, &WPP_e2814ce68acd3358790befd2e896c442_Traceguids, 0x7Du, va, 2LL, 0LL);
}
