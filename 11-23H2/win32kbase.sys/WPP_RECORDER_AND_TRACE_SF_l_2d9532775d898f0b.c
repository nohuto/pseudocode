/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_l
 * Callers:
 *     UpdateMouseConnectionState
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_l(__int64 a1, char a2, char a3, __int64 a4, int a5, int a6, int a7, int a8, ...)
{
  PVOID v8; // rdi
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, a8);
  v8 = gBaseLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(a1, 43LL, &WPP_a8192a2f7b8739ef780ca502e31b8599_Traceguids, 10LL, va, 4LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v8, 4u, 2u, (LPGUID)&WPP_a8192a2f7b8739ef780ca502e31b8599_Traceguids, 0xAu, va, 4LL, 0LL);
  }
  return result;
}
