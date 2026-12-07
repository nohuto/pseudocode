/*
 * XREFs of ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ
 * Callers:
 *     _CMultitaskingViewElementBase::_PointerMove_::_1_::dtor$0
 *     _CMultitaskingViewElementBase::_PointerMove_::_1_::dtor$1
 *     _CMultitaskingViewElementBase::DragOver_::_1_::dtor$0
 *     _CMultitaskingViewElementBase::PointerLeave_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CMultitaskingViewElementBase::PointerTracking::~PointerTracking(
        CMultitaskingViewElementBase::PointerTracking *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 4);
}
