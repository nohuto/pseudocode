/*
 * XREFs of WPP_RECORDER_SF_dL
 * Callers:
 *     ?ndisIfAllocateAndVerifyNetLuidIndex@@YAHGPEAIEE@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_dL(PVOID AutoLogContext, UCHAR a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  __int64 v9; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v9 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ndisWppFastTraceMessage(&WPP_c07ec7be4eec343cc9b8d30db2584b3f_Traceguids, a4, va, 4LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0x16u,
           (LPGUID)&WPP_c07ec7be4eec343cc9b8d30db2584b3f_Traceguids,
           a4,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
