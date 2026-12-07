/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_HL
 * Callers:
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_HL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        UCHAR a5,
        int a6,
        USHORT MessageNumber,
        int a8,
        ...)
{
  RECORDER_LOG v8; // rsi
  NTSTATUS result; // eax
  __int64 v11; // [rsp+A0h] [rbp+48h] BYREF
  va_list va; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  v8 = gBaseLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(
               a1,
               43LL,
               &WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
               MessageNumber,
               (__int64 *)va,
               2LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             a5,
             4u,
             (LPGUID)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
             MessageNumber,
             va,
             2LL,
             va1,
             4LL,
             0LL);
  }
  return result;
}
