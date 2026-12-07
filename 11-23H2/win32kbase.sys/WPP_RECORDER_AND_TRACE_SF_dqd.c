/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dqd
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?TrackCoalesceOnArrival@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 *     ?TrackCoalesceOnReassign@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_dqd(
        __int64 a1,
        char a2,
        char a3,
        int a4,
        UCHAR a5,
        int a6,
        USHORT MessageNumber,
        LPGUID MessageGuid,
        char a9,
        char a10,
        ...)
{
  RECORDER_LOG v10; // rsi
  NTSTATUS result; // eax
  va_list va; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va, a10);
  v10 = gBaseLog;
  if ( a2 )
  {
    result = pfnWppTraceMessage(a1, 43LL, MessageGuid, MessageNumber, &a9, 4LL, &a10, 8LL, va, 4LL, 0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(v10, a5, 4u, MessageGuid, MessageNumber, &a9, 4LL, &a10, 8LL, va, 4LL, 0LL);
  }
  return result;
}
