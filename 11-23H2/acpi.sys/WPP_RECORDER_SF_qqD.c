/*
 * XREFs of WPP_RECORDER_SF_qqD
 * Callers:
 *     AcpiNotifyPlExtDeleteDeviceAsync
 *     AcpiSetupNativeMethodContext
 *     AcpiTranslatePepDeviceControlResourcesInternal
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_qqD(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, int a5, ...)
{
  unsigned __int64 v7; // rbx
  ULONG v9; // eax
  __int64 v11; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v13; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v9, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      &WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
      a4,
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
           2u,
           a3,
           (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
           a4,
           va,
           8LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
