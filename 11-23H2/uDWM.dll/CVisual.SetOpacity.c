/*
 * XREFs of ?SetOpacity@CVisual@@UEAAXN@Z
 * Callers:
 *     ??1CContactStationaryVisual@@MEAA@XZ
 *     ??1CDirectTouchVisual@@MEAA@XZ
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ?CopyVisual@CAnimatedTransitionVisual@@QEAAJPEAV1@@Z
 *     ?EndTransition@CThumbnailVisual@@UEAAXXZ
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?FadeOut@CDirectTouchVisual@@QEAAJXZ
 *     ?Hide@CAcrylicSheet@@QEAAXXZ
 *     ?Initialize@CTouchPressHoldVisual@@MEAAJXZ
 *     ?OnAlphaChange@CLivePreview@@QEAAXPEBVCWindowData@@E@Z
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetOpacity@CSpriteVisual@@UEAAXN@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHold@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartShowAnimation@?$produce@UUserResizeVisual@implementation@Transitions@Udwm@winrt@@UIUserResizeVisual@345@@impl@winrt@@UEAAHXZ
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?Stop@CFlickVisual@@UEAAXXZ
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 *     ?Stop@CPenBarrelKeyVisual@@UEAAXXZ
 *     ?Stop@CPenPressHoldVisual@@UEAAXXZ
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateShowContact@CDirectTouchVisual@@QEAAJW4DWM_SHOWCONTACT@@@Z
 *     ?UpdateShowContact@CTouchDragVisual@@QEAAXW4DWM_SHOWCONTACT@@@Z
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::SetOpacity(CVisual *this, double a2)
{
  float v2; // xmm0_4
  double v3; // rax

  v2 = a2;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((double *)this + 24) - v2) & _xmm) > 0.0000011920929 )
  {
    v3 = *(double *)this;
    *((double *)this + 24) = a2;
    (*(void (__fastcall **)(CVisual *, __int64))(*(_QWORD *)&v3 + 24LL))(this, 32LL);
  }
}
