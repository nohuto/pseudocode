/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DDq
 * Callers:
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 *     RIMVirtCreateHidDesc
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_DDq(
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
        ...)
{
  PVOID v10; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va, a10);
  v10 = gRimLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, &a9, 4LL, &a10, 4LL, va, 8LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v10, 4u, 1u, MessageGuid, MessageNumber, &a9, 4LL, &a10, 4LL, va, 8LL, 0LL);
  }
  return result;
}
