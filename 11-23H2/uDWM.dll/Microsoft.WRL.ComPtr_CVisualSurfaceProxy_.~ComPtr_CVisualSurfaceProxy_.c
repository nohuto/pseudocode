/*
 * XREFs of ??1?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CGlobalLightSet::RemoveInteropVisualFromTree_::_1_::dtor$0
 *     _CVisual::CloneVisualTree_::_1_::dtor$0
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$0
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$10
 *     _CWindowList::_CWindowList_::_1_::dtor$1
 *     _CWindowList::GetOverlayRootVisualForDesktop_::_1_::dtor$0
 *     _CWindowList::MoveTransitionAndTouchVisualToFront_::_1_::dtor$0
 *     _CWindowList::SetBlurredWallpaperSurface_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVisualSurfaceProxy@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::~ComPtr<CVisualSurfaceProxy>(CBaseObject **a1)
{
  return Microsoft::WRL::ComPtr<CVisualSurfaceProxy>::InternalRelease(a1);
}
