/*
 * XREFs of ??1GridLayoutFactory@@QEAA@XZ
 * Callers:
 *     _CSwitchItemGrid::v_LayoutChildren_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall GridLayoutFactory::~GridLayoutFactory(GridLayoutFactory *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 67);
}
