/*
 * XREFs of STREAMCONNECTION_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStreamConnection@@YAJPEAX@Z
 *     WPP_SF_q
 */

__int64 __fastcall STREAMCONNECTION_rundown(_QWORD *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x20u, (__int64)&WPP_09ae8f41bb453bc35d3b802f4338d8f9_Traceguids, a1);
  }
  return ReleaseStreamConnection(a1);
}
