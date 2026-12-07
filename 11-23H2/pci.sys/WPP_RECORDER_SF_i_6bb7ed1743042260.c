/*
 * XREFs of WPP_RECORDER_SF_i
 * Callers:
 *     PciBus_PoFxActive
 *     PciBus_PoFxIdle
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_i(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
      a4,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           5u,
           (LPGUID)&WPP_b1b4a5a1f6ce37a22572beadf83abc0e_Traceguids,
           a4,
           va,
           8LL,
           0LL);
}
