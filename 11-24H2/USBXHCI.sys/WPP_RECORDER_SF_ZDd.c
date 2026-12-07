/*
 * XREFs of WPP_RECORDER_SF_ZDd
 * Callers:
 *     Controller_AttemptControllerPnpReenumeration
 *     Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_ZDd(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, int a6, ...)
{
  __int64 v9; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, const wchar_t *, __int64, const wchar_t *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      a4,
      L"FH",
      2LL,
      L"ControllerPnpReenumerationAttempted",
      70LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           4u,
           (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
           a4,
           L"FH",
           2LL,
           L"ControllerPnpReenumerationAttempted",
           70LL,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
