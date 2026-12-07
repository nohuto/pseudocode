/*
 * XREFs of _lambda_fca3cb616a5d138146c9ecf7abf9513f_::__lambda_fca3cb616a5d138146c9ecf7abf9513f_
 * Callers:
 *     _CAllUpViewService::ToggleAllUpView_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_fca3cb616a5d138146c9ecf7abf9513f_::__lambda_fca3cb616a5d138146c9ecf7abf9513f_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1);
}
