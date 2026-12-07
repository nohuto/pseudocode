/*
 * XREFs of IPSecOnScheduleFailure
 * Callers:
 *     IPSecUpdateSchedulerInfo
 * Callees:
 *     WPP_SF_
 */

WPP_TRACE_CONTROL_BLOCK **IPSecOnScheduleFailure()
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_(
                                         WPP_GLOBAL_Control->Logger,
                                         0xAu,
                                         (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
  }
  return result;
}
