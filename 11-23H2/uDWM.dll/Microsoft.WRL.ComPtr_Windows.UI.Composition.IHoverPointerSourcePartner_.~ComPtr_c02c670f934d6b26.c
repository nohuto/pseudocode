/*
 * XREFs of ??1?$ComPtr@UIHoverPointerSourcePartner@Composition@UI@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAnimationEngine::AddToStoryboard_::_1_::dtor$0
 *     _CAnimationEngine::AddToStoryboard_::_1_::dtor$1
 *     _CAnimationEngine::AddToStoryboard_::_1_::dtor$2
 *     _CTopLevelWindow::InitializeVisualTreeClone_::_1_::dtor$0
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderBrush_::_1_::dtor$10
 *     _CWindowBorder::CCachedBorderBrush::CreateBorderBrush_::_1_::dtor$9
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$1
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::Composition::IHoverPointerSourcePartner>::~ComPtr<Windows::UI::Composition::IHoverPointerSourcePartner>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
