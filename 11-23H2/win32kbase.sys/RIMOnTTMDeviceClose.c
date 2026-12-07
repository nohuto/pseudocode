/*
 * XREFs of ?RIMOnTTMDeviceClose@@YAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall RIMOnTTMDeviceClose(__int64 a1)
{
  char v2; // dl

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xEu,
      (GUID *)&WPP_520c372abf713e449e1c94695c528942_Traceguids,
      a1);
  }
  ObfDereferenceObject(*(PVOID *)(a1 + 32));
}
