/*
 * XREFs of RIMMarkSiblingMouseDevice
 * Callers:
 *     RIMCreateDev
 *     RIMVirtCreateDev
 * Callees:
 *     RIMCAUsageToLegacyFlag
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int16 __fastcall RIMMarkSiblingMouseDevice(__int64 a1, __int16 a2)
{
  char v4; // dl
  __int16 result; // ax

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x4Du,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      a1);
  }
  result = (*(_WORD *)(a1 + 880) | RIMCAUsageToLegacyFlag(a2)) & 0xFFFE;
  *(_WORD *)(a1 + 880) = result;
  if ( a2 == 5 )
  {
    *(_DWORD *)(a1 + 184) |= 0x18000000u;
  }
  return result;
}
