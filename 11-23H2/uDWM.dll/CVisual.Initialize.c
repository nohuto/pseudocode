/*
 * XREFs of ?Initialize@CVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?Initialize@CAccent@@MEAAJXZ
 *     ?Initialize@CAccentAcrylicBlurBehind@@EEAAJXZ
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?Initialize@CAnimatedTransitionVisual@@MEAAJXZ
 *     ?Initialize@CContactStationaryVisual@@MEAAJXZ
 *     ?Initialize@CDesktopThumbnailBase@@MEAAJXZ
 *     ?Initialize@CDesktopThumbnailCVIVisual@@MEAAJXZ
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CFlickVisual@@MEAAJXZ
 *     ?Initialize@CGlobalTimeTrackVisual@@MEAAJXZ
 *     ?Initialize@CImage@@EEAAJXZ
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CLivePreview@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPenPressHoldVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?Initialize@CProjectionBorderVisual@@MEAAJXZ
 *     ?Initialize@CSolidRectangleVisual@@MEAAJXZ
 *     ?Initialize@CTetherVisual@@MEAAJXZ
 *     ?Initialize@CThumbnailVisual@@MEAAJXZ
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?Initialize@CTouchPressHoldVisual@@MEAAJXZ
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEBUtagRECT@@PEAVCVisual@@@Z
 * Callees:
 *     ??$CreateProxy@VCVisualProxy@@@CCompositor@@IEAAJPEAPEAVCVisualProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::Initialize(CVisual *this)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = CCompositor::CreateProxy<CVisualProxy>(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
         (__int64 *)this + 2);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x4Du);
  }
  return v2;
}
