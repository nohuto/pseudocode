/*
 * XREFs of ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 * Callers:
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUtagCHECKPOINT@@PEAK@Z
 *     ?UpdateMoveSizeDataForCancelation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall MOVESIZEDATA::SHData_ResetRuntimeState(MOVESIZEDATA *this)
{
  char v2; // dl
  char v3; // r8

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v2 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v3 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v3 = 0;
  }
  if ( v2 || v3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      10LL,
      5u,
      1u,
      0xAu,
      (LPGUID)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids);
  }
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_BYTE *)this + 316) = 0;
  *((_WORD *)this + 168) = 0;
}
