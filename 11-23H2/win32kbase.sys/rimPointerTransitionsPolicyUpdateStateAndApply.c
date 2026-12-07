/*
 * XREFs of rimPointerTransitionsPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

_BOOL8 __fastcall rimPointerTransitionsPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2, int a3)
{
  char v5; // dl
  _BOOL8 result; // rax

  if ( a3 && (a2[611] & 0x1000000) == 0 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x28u,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        *a2);
    }
    result = RIMCmAddContactSuppressionReasons(a1, a2, 4u);
    a2[611] |= 0x8000u;
  }
  return result;
}
