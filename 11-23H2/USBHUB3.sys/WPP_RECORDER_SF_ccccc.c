/*
 * XREFs of WPP_RECORDER_SF_ccccc
 * Callers:
 *     HUBHTX_PortControlTransferComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_ccccc(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, char a6, ...)
{
  __int64 v8; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v10; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  __int64 v12; // [rsp+D0h] [rbp+48h] BYREF
  va_list va2; // [rsp+D0h] [rbp+48h]
  va_list va3; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
      38LL,
      &a6,
      1LL,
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
           0x26u,
           &a6,
           1LL,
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
