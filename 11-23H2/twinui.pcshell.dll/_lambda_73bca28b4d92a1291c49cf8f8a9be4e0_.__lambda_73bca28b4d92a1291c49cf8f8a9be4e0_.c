/*
 * XREFs of _lambda_73bca28b4d92a1291c49cf8f8a9be4e0_::__lambda_73bca28b4d92a1291c49cf8f8a9be4e0_
 * Callers:
 *     _CAppViewManager::Switch_::_1_::dtor$2
 *     _lambda_29ec6667bb9b961efe097a4c52975f79_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80ea03834fe6f87b7e992c0ac263069b___::_CTaskWrapper__lambda_80ea03834fe6f87b7e992c0ac263069b___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_73bca28b4d92a1291c49cf8f8a9be4e0_::__lambda_73bca28b4d92a1291c49cf8f8a9be4e0_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1);
}
