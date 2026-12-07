/*
 * XREFs of WPP_RECORDER_SF_DqL
 * Callers:
 *     ndisIfQueryFilterObject
 *     ndisIfQueryLoopbackObject
 *     ndisIfQueryMiniportObject
 *     ndisIfQueryMiniportObjectNotPresent
 *     ndisIfQueryObject
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_DqL(PVOID AutoLogContext, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  __int64 v8; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v10; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_ebf57095e638305b5a9962a85db12dfe_Traceguids, a4, va, 4LL, va1, 8LL, va2, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x16u,
           (LPGUID)&WPP_ebf57095e638305b5a9962a85db12dfe_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
