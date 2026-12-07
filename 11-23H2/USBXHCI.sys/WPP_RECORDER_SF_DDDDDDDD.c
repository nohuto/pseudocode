/*
 * XREFs of WPP_RECORDER_SF_DDDDDDDD
 * Callers:
 *     RootHub_UcxEvtClearHubFeature
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetHubStatus
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtSetPortFeature
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DDDDDDDD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        ...)
{
  __int64 v12; // [rsp+110h] [rbp+67h] BYREF
  va_list va; // [rsp+110h] [rbp+67h]
  __int64 v14; // [rsp+118h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+118h] [rbp+6Fh]
  __int64 v16; // [rsp+120h] [rbp+77h] BYREF
  va_list va2; // [rsp+120h] [rbp+77h]
  va_list va3; // [rsp+128h] [rbp+7Fh] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xBu,
           (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
