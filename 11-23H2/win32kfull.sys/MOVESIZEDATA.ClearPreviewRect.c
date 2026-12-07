/*
 * XREFs of ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     bSetDevDragRect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall MOVESIZEDATA::ClearPreviewRect(MOVESIZEDATA *this)
{
  char v2; // dl

  if ( (*((_DWORD *)this + 50) & 0x1000000) != 0 )
  {
    v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        29LL,
        4u,
        1u,
        0x1Du,
        (LPGUID)&WPP_0bf01d38e7493d5599743f09d218946b_Traceguids);
    }
    *((_DWORD *)this + 50) &= ~0x1000000u;
    if ( (*((_DWORD *)this + 50) & 0x20) != 0 )
    {
      bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
    }
  }
}
