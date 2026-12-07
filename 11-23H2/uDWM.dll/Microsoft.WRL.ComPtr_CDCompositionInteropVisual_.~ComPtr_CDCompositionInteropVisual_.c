/*
 * XREFs of ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?_Ensure3DRenderData@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 *     ?CloneVisualTree@CAtlasedRectsVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CDCompositionInteropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CDWriteText@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CRenderDataVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CWindowBorder@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CWindowTarget@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 *     ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateGeometry2DAndOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 *     _CAnimatedTransitionVisual::_Ensure3DRenderData_::_1_::dtor$1
 *     _CAnimatedTransitionVisual::_Ensure3DRenderData_::_1_::dtor$2
 *     _CClientArea::CloneVisualTree_::_1_::dtor$0
 *     _CClientArea::CloneVisualTree_::_1_::dtor$4
 *     _CClientArea::CloneVisualTree_::_1_::dtor$5
 *     _CDCompositionInteropVisual::CloneVisualTree_::_1_::dtor$0
 *     _CGlobalLightSet::Create_::_1_::dtor$0
 *     _CLivePreview::_FadeOutToGlass_::_1_::dtor$0
 *     _CLivePreview::_FadeOutToGlass_::_1_::dtor$2
 *     _CTopLevelWindow::CloneForNewWindowData_::_1_::dtor$0
 *     _CTopLevelWindow::EnsureClientAreaNode_::_1_::dtor$0
 *     _CWindowBorder::CloneVisualTree_::_1_::dtor$0
 *     _CWindowList::EnsureTopLevelWindow_::_1_::dtor$0
 *     _CWindowList::GetGlobalLightSetForDesktop_::_1_::dtor$0
 *     _CWindowTarget::CloneVisualTree_::_1_::dtor$0
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

CBaseObject *__fastcall Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(
        CBaseObject **a1)
{
  CBaseObject *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CBaseObject *)CBaseObject::Release(result);
  }
  return result;
}
