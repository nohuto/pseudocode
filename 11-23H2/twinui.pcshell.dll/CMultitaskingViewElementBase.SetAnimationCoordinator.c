/*
 * XREFs of ?SetAnimationCoordinator@CMultitaskingViewElementBase@@UEAAXPEAUIAnimationCoordinator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAnimationCoordinator@@@Z
 */

void __fastcall CMultitaskingViewElementBase::SetAnimationCoordinator(
        CMultitaskingViewElementBase *this,
        struct IAnimationCoordinator *a2)
{
  Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=((__int64 *)this + 25, (__int64)a2);
}
