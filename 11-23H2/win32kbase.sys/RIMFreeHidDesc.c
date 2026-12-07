/*
 * XREFs of RIMFreeHidDesc
 * Callers:
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     RIMCreateHidDesc
 *     RIMFreeSpecificDevWorker
 *     RIMIDECreateHIDDesc
 *     RIMVirtAllocateHidDesc
 *     RIMVirtCreateHidDesc
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

void __fastcall RIMFreeHidDesc(char *a1)
{
  char v2; // dl
  char *v3; // rdx
  char *v4; // rdx
  char *v5; // rdx

  if ( !a1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 560);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Cu,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      a1,
      *((unsigned __int16 *)a1 + 21),
      *((unsigned __int16 *)a1 + 20));
  }
  v3 = (char *)*((_QWORD *)a1 + 3);
  if ( v3 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
  }
  v4 = (char *)*((_QWORD *)a1 + 2);
  if ( v4 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
  }
  v5 = (char *)*((_QWORD *)a1 + 4);
  if ( v5 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, a1);
}
