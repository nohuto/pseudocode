/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_didi
 * Callers:
 *     RIMIDEGetTimeStampDelta
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_didi(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  PVOID v8; // rdi
  NTSTATUS result; // eax
  __int64 v11; // [rsp+C0h] [rbp+48h] BYREF
  va_list va; // [rsp+C0h] [rbp+48h]
  __int64 v13; // [rsp+C8h] [rbp+50h] BYREF
  va_list va1; // [rsp+C8h] [rbp+50h]
  __int64 v15; // [rsp+D0h] [rbp+58h] BYREF
  va_list va2; // [rsp+D0h] [rbp+58h]
  va_list va3; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  v8 = gRimLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(
               a1,
               43LL,
               &WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
               55LL,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               8LL,
               (__int64 *)va2,
               4LL,
               va3,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             v8,
             2u,
             1u,
             (LPGUID)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
             0x37u,
             va,
             4LL,
             va1,
             8LL,
             va2,
             4LL,
             va3,
             8LL,
             0LL);
  }
  return result;
}
