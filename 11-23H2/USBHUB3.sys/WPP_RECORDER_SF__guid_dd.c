/*
 * XREFs of WPP_RECORDER_SF__guid_dd
 * Callers:
 *     HUBPDO_IdleResiliencyCallback
 *     HUBPDO_ReEnumerationCallback
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF__guid_dd(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, __int64 a6, ...)
{
  __int64 v9; // [rsp+A0h] [rbp+38h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
      a4,
      a6,
      16LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           5u,
           &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
           a4,
           a6,
           16LL,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
