/*
 * XREFs of WPP_RECORDER_SF_chcccc
 * Callers:
 *     HUBHTX_PortControlTransferComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_chcccc(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  __int64 v9; // [rsp+E0h] [rbp+67h] BYREF
  va_list va; // [rsp+E0h] [rbp+67h]
  __int64 v11; // [rsp+E8h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+E8h] [rbp+6Fh]
  __int64 v13; // [rsp+F0h] [rbp+77h] BYREF
  va_list va2; // [rsp+F0h] [rbp+77h]
  va_list va3; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
      35LL,
      &a6,
      1LL,
      &a7,
      2LL,
      (__int64 *)va,
      1LL,
      (__int64 *)va1,
      1LL,
      (__int64 *)va2,
      1LL,
      va3,
      1LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
           0x23u,
           &a6,
           1LL,
           &a7,
           2LL,
           va,
           1LL,
           va1,
           1LL,
           va2,
           1LL,
           va3,
           1LL,
           0LL);
}
