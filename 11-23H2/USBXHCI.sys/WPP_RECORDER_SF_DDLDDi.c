/*
 * XREFs of WPP_RECORDER_SF_DDLDDi
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_DDLDDi(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, int a5, char a6, char a7, ...)
{
  __int64 v11; // [rsp+E0h] [rbp+67h] BYREF
  va_list va; // [rsp+E0h] [rbp+67h]
  __int64 v13; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+6Fh]
  __int64 v15; // [rsp+F0h] [rbp+77h] BYREF
  va_list va2; // [rsp+F0h] [rbp+77h]
  va_list va3; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0xEu,
           (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           8LL,
           0LL);
}
