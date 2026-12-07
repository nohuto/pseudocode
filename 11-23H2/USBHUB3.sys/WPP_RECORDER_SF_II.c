/*
 * XREFs of WPP_RECORDER_SF_II
 * Callers:
 *     HUBPDO_EvtWorkItemDripsWatchDogCallback
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_II(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  _QWORD v7[3]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v7[0] = 300000000LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, _QWORD *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
      175LL,
      va,
      8LL,
      v7,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           2u,
           &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
           0xAFu,
           va,
           8LL,
           v7,
           8LL,
           0LL);
}
