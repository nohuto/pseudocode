/*
 * XREFs of ??1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ
 * Callers:
 *     __lambda_88032d98673c75c82401aed8ec27639f_::operator()_::_1_::dtor$0
 *     _ItemAnimationCoordinatorBase::BeginAnimation_::_1_::dtor$10
 *     _ItemAnimationCoordinatorBase::ItemRemoved_::_1_::dtor$4
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall ItemAnimationCoordinatorBase::ItemRemovedInfo::~ItemRemovedInfo(
        ItemAnimationCoordinatorBase::ItemRemovedInfo *this)
{
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this);
}
