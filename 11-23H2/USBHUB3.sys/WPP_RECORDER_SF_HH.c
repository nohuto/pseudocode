/*
 * XREFs of WPP_RECORDER_SF_HH
 * Callers:
 *     HUBMISC_GenerateControllerSuffix
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_HH(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  _WORD v7[12]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v7[0] = 4;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, _WORD *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
      126LL,
      va,
      2LL,
      v7,
      2LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           &WPP_e2814ce68acd3358790befd2e896c442_Traceguids,
           0x7Eu,
           va,
           2LL,
           v7,
           2LL,
           0LL);
}
