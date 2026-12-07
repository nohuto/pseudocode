/*
 * XREFs of _lambda_9cd8ac2da2e7bac8c4911caa5b84bcce_::__lambda_9cd8ac2da2e7bac8c4911caa5b84bcce_
 * Callers:
 *     _CAppViewManager::_WindowProvidedWorker_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_9cd8ac2da2e7bac8c4911caa5b84bcce_::__lambda_9cd8ac2da2e7bac8c4911caa5b84bcce_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1 + 4);
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
