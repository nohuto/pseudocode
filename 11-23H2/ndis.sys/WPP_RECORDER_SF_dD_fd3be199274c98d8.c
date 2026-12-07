/*
 * XREFs of WPP_RECORDER_SF_dD
 * Callers:
 *     ?ndisPeriodicReceivesAddCpu@@YAXK@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_dD(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ndisWppFastTraceMessage(&WPP_40b3d572a35736b75ceff139a227553e_Traceguids, 0xFu, va, 4LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xCu,
           (LPGUID)&WPP_40b3d572a35736b75ceff139a227553e_Traceguids,
           0xFu,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
