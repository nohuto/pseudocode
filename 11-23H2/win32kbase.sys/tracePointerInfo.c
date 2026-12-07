/*
 * XREFs of tracePointerInfo
 * Callers:
 *     traceFrame
 * Callees:
 *     tracePointerFlags
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall tracePointerInfo(int *a1)
{
  char v2; // dl

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x2Bu,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids,
      a1[8],
      a1[9]);
  }
  tracePointerFlags(a1[3]);
}
