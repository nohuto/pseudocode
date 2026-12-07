/*
 * XREFs of RIMReleasePointerDeviceInfo
 * Callers:
 *     RIMFreeSpecificDevWorker
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAssignPreparsedData
 *     rimDestroyDeadzone
 *     RIMFreePointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall RIMReleasePointerDeviceInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  _UNKNOWN **v6; // rcx
  char v7; // dl
  char *v8; // rdx

  v2 = *(_QWORD *)(a2 + 472);
  if ( !v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2854);
  }
  v5 = RIMAssignPreparsedData(*(_QWORD *)(a2 + 456), a2, v2);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v7 = 0;
    }
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x26u,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
        v5);
    }
  }
  if ( *(_DWORD *)(v2 + 24) == 5 )
  {
    v8 = *(char **)(a1 + 1048);
    if ( v8 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v8);
      *(_QWORD *)(a1 + 1048) = 0LL;
    }
    rimDestroyDeadzone((__int64)v6);
  }
  RIMFreePointerDevice(a1, v2);
  *(_QWORD *)(a2 + 472) = 0LL;
}
