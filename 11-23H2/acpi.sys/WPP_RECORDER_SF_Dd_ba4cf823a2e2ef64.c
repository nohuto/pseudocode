/*
 * XREFs of WPP_RECORDER_SF_Dd
 * Callers:
 *     AcpiValidatePepDeviceControlResources
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Dd(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
      40LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_6b96f8ebb13c3b7665ec42abfcbc7cd5_Traceguids,
           0x28u,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
