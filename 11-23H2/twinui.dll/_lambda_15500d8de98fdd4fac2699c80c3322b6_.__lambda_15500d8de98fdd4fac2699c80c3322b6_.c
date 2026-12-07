/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_
 * Callers:
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1);
}
