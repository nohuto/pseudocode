/*
 * XREFs of ?OnRapidHpdComparisonFailed@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 * Callers:
 *     ?OnTimer@RapidHPD@@YAXXZ
 * Callees:
 *     ?StartRecalc@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DesktopRecalc::OnRapidHpdComparisonFailed(
        DesktopRecalc *this,
        struct CMonitorTopology *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  char v6; // dl

  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      99LL,
      4u,
      7u,
      0x63u,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
  }
  DesktopRecalc::StartRecalc(*(DesktopRecalc **)(grpdeskRitInput + 40LL), this, a2, a4);
}
