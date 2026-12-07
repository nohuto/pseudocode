/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqqD
 * Callers:
 *     rimStackAttachAndProcessInput
 *     RIMWatchDog
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qqqD(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        int a5,
        int a6,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        char a10,
        char a11,
        ...)
{
  PVOID v11; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+D8h] [rbp+60h] BYREF

  va_start(va, a11);
  v11 = gRimLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, &a9, 8LL, &a10, 8LL, &a11, 8LL, va, 4LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v11, 4u, 1u, MessageGuid, MessageNumber, &a9, 8LL, &a10, 8LL, &a11, 8LL, va, 4LL, 0LL);
  }
  return result;
}
