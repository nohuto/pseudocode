/*
 * XREFs of ??1?$ComPtr@VCDrawBitmapInstruction@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?UpdateProxyWindowForCapture@CProjectionBorderManager@@UEAAJPEAUHWND__@@00@Z
 *     ?UpdateWindowCapture@CProjectionBorderManager@@UEAAJPEAUHWND__@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     _CAccent::_EnsureBorderShadowAtlas_::_1_::dtor$0
 *     _CAccent::_EnsureBorderShadowAtlas_::_1_::dtor$1
 *     _CAccent::CloneVisualTree_::_1_::dtor$0
 *     _CAnimatedTransitionVisual::_Ensure3DRenderData_::_1_::dtor$0
 *     _CAnimatedTransitionVisual::_ValidateDCompVisual_::_1_::dtor$0
 *     _CAnimatedTransitionVisual::UpdateBackgroundWithClip_::_1_::dtor$1
 *     _CAnimatedTransitionVisual::UpdateGeometry2DWithClip_::_1_::dtor$0
 *     _CapturedWindowSWRVisual::Create_::_1_::dtor$0
 *     _CCanvasVisual::CloneVisualTree_::_1_::dtor$0
 *     _CClientArea::CloneVisualTree_::_1_::dtor$3
 *     _CDCompThumbnailData::EnsureThumbnailVisual_::_1_::dtor$0
 *     _CDCompThumbnailData::EnsureThumbnailVisual_::_1_::dtor$1
 *     _CDCompThumbnailData::EnsureThumbnailVisual_::_1_::dtor$2
 *     _CDesktopThumbnailCVIVisual::CloneVisualTree_::_1_::dtor$0
 *     _CDesktopThumbnailCVIVisual::SetVisual_::_1_::dtor$3
 *     _CDesktopWindowReplacement::_AddPPIRectangleInstruction_::_1_::dtor$0
 *     _CDesktopWindowReplacement::AddDrawSolidBackgroundInstructions_::_1_::dtor$0
 *     _CProjectionBorderManager::_GetCapturedItemRootVisual_::_1_::dtor$1
 *     _CProjectionBorderManager::_SetCaptureControllerOffsetTransform_::_1_::dtor$0
 *     _CProjectionBorderManager::StartWindowCapture_::_1_::dtor$1
 *     _CProjectionBorderManager::UpdateProxyWindowForCapture_::_1_::dtor$1
 *     _CProjectionBorderManager::UpdateWindowCapture_::_1_::dtor$1
 *     _CScreenRotation::UpdateBackgroundInstructionsAndSize_::_1_::dtor$0
 *     _CScreenRotation::UpdateBackgroundInstructionsAndSize_::_1_::dtor$1
 *     _CSlide::_SlideWindow_::_1_::dtor$0
 *     _CSpriteVisual::CloneVisualTree_::_1_::dtor$0
 *     _CTopLevelWindow::UpdateNCAreaBackground_::_1_::dtor$0
 *     _CWindowList::AddProjectedShadowCaster_::_1_::dtor$1
 *     _CWindowList::GetProjectedShadowSceneForDesktop_::_1_::dtor$0
 *     _CWindowList::ZOrder_::_1_::dtor$1
 *     _CWindowTarget::CloneVisualTree_::_1_::dtor$1
 *     _CWindowTarget::Create_::_1_::dtor$0
 *     _CWindowTarget::CreateFromSharedHandle_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CDrawBitmapInstruction>::~ComPtr<CDrawBitmapInstruction>(CBaseObject **a1)
{
  return Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(a1);
}
