/*
 * XREFs of WPP_RECORDER_SF_dDDiiiii
 * Callers:
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_dDDiiiii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        ...)
{
  __int64 v11; // [rsp+110h] [rbp+67h] BYREF
  va_list va; // [rsp+110h] [rbp+67h]
  __int64 v13; // [rsp+118h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+118h] [rbp+6Fh]
  __int64 v15; // [rsp+120h] [rbp+77h] BYREF
  va_list va2; // [rsp+120h] [rbp+77h]
  va_list va3; // [rsp+128h] [rbp+7Fh] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
      24LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      8LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2,
      8LL,
      va3,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
           0x18u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           va,
           8LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           8LL,
           0LL);
}
