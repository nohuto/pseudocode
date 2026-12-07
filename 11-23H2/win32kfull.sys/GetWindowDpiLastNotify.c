/*
 * XREFs of GetWindowDpiLastNotify
 * Callers:
 *     ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@PEAW4ProcessingDecision@1@@Z
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     ?GetPhysicalFrameBounds@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?TransformWindowTrackInfo@ShellWindowManagement@@YAXPEAUtagWND@@PEAUtagSIZE@@1W4TransformWindowTrackInfoDirection@1@@Z
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     FindNCHit
 *     GetCaptionHeight
 *     MNPositionSysMenu
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     xxxCalcCaptionButton
 *     xxxCalcClientRect
 *     xxxCheckFullScreen
 *     xxxDrawCaptionBar
 *     xxxGetMenuBarInfo
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMenuBarCompute
 *     xxxMenuDraw
 *     xxxMNCompute
 *     xxxMNFindWindowFromPoint
 *     xxxMNInvertItem
 *     xxxMNOpenHierarchy
 *     xxxMNRecomputeBarIfNeeded
 *     xxxTrackPopupMenuEx
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowDpiLastNotify(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( *(_WORD *)(v1 + 286) )
  {
    return *(unsigned __int16 *)(v1 + 286);
  }
  else
  {
    return *(unsigned __int16 *)(v1 + 284);
  }
}
