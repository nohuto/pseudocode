/*
 * XREFs of _lambda_bb299bb733d931796faa9380238be063_::__lambda_bb299bb733d931796faa9380238be063_
 * Callers:
 *     _CApplicationManager::_AttemptPendingActivationTracking_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_bb299bb733d931796faa9380238be063_::__lambda_bb299bb733d931796faa9380238be063_(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)(a1 + 24));
}
