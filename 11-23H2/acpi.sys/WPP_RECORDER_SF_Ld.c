/*
 * XREFs of WPP_RECORDER_SF_Ld
 * Callers:
 *     ACPIRegReadAMLRegistryEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_Ld(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
      33LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xBu,
           (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
           0x21u,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
