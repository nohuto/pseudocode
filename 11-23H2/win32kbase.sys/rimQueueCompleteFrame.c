/*
 * XREFs of rimQueueCompleteFrame
 * Callers:
 *     rimProcessCompleteFrame
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?QueueFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@@Z
 *     ?QueueFrame@RIM@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     WPP_RECORDER_AND_TRACE_SF_qi
 */

void __fastcall rimQueueCompleteFrame(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v7; // rcx
  __int64 v8; // r9
  char v9; // dl
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+38h] [rbp-30h]

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *(LARGE_INTEGER *)((isChildPartition(v7) ? 0x48 : 0) + a3 + 56) = PerformanceCounter;
  if ( (int)RawInputManagerDeviceObjectReference(*(void **)(a2 + 32)) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 487);
    if ( a3 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a3);
    }
  }
  else
  {
    InputTraceLogging::RIM::QueueFrame((const struct RIMDEV *)a2, (const struct RIMCOMPLETEFRAME *)a3);
    InputTraceLogging::TelemetryDebug::RIM::QueueFrame((const struct TELEMETRY_POINTER_FRAME_TIMES *)(a3 + 48));
    v8 = *(_QWORD *)(a2 + 192) + 1LL;
    *(_QWORD *)(a2 + 192) = v8;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v9 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qi(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v8,
        v12,
        v13,
        0x10u,
        v14);
    }
    v10 = *(_QWORD **)(a1 + 752);
    v11 = (_QWORD *)(a3 + 8);
    if ( *v10 != a1 + 744 )
    {
      __fastfail(3u);
    }
    *v11 = a1 + 744;
    *(_QWORD *)(a3 + 16) = v10;
    *v10 = v11;
    *(_QWORD *)(a1 + 752) = v11;
    *(_QWORD *)(a3 + 40) = *(_QWORD *)(a2 + 32);
  }
}
