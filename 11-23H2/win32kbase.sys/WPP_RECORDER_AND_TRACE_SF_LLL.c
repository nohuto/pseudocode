/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_LLL
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_LLL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        USHORT MessageNumber,
        int a8,
        ...)
{
  RECORDER_LOG v8; // rsi
  NTSTATUS result; // eax
  __int64 v11; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  __int64 v13; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v8 = gBaseLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(
               a1,
               43LL,
               &WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
               MessageNumber,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               4LL,
               va2,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             5u,
             4u,
             (LPGUID)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
             MessageNumber,
             va,
             4LL,
             va1,
             4LL,
             va2,
             4LL,
             0LL);
  }
  return result;
}
