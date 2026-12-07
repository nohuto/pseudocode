/*
 * XREFs of WPP_RECORDER_SF_I
 * Callers:
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfUpdateInterfaceFromPersistentStore
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_I(PVOID AutoLogContext, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_3bc756b3e3313898ba315478217523d2_Traceguids, a4, va, 8LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x16u,
           (LPGUID)&WPP_3bc756b3e3313898ba315478217523d2_Traceguids,
           a4,
           va,
           8LL,
           0LL);
}
