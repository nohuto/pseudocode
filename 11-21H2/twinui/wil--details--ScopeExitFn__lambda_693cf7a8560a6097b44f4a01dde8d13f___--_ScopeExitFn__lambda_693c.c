/*
 * XREFs of wil::details::ScopeExitFn__lambda_693cf7a8560a6097b44f4a01dde8d13f___::_ScopeExitFn__lambda_693cf7a8560a6097b44f4a01dde8d13f___ @ 0x18014A66C
 * Callers:
 *     __lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::dtor$3 @ 0x18014BA33 (__lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_693cf7a8560a6097b44f4a01dde8d13f_::operator() @ 0x18014BC90 (_lambda_693cf7a8560a6097b44f4a01dde8d13f_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_693cf7a8560a6097b44f4a01dde8d13f___::_ScopeExitFn__lambda_693cf7a8560a6097b44f4a01dde8d13f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_693cf7a8560a6097b44f4a01dde8d13f_::operator()();
  }
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 8));
}
