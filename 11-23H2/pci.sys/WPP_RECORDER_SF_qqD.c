/*
 * XREFs of WPP_RECORDER_SF_qqD
 * Callers:
 *     PciDebugDumpHotPlugAction
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qqD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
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
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_725a76866e8f354360440eced5bf9886_Traceguids,
      13LL,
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
           4u,
           2u,
           (LPGUID)&WPP_725a76866e8f354360440eced5bf9886_Traceguids,
           0xDu,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
