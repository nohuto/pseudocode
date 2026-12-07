/*
 * XREFs of ?DbgDumpNode@@YAXKPEAUtagRIMPOINTERINFONODE@@@Z
 * Callers:
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 * Callees:
 *     ?DumpPointerEventInt@@YAXPEAUtagPOINTEREVENTINT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall DbgDumpNode(int a1, struct tagRIMPOINTERINFONODE *a2)
{
  char v3; // dl

  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Au,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids,
      a1);
  }
  DumpPointerEventInt((struct tagRIMPOINTERINFONODE *)((char *)a2 + 8));
}
