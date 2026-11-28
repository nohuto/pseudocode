/*
 * XREFs of _lambda_63d14181ba02fc0b7a6c0ada12d49ff9_::__lambda_63d14181ba02fc0b7a6c0ada12d49ff9_ @ 0x18014A450
 * Callers:
 *     wil::details::ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___::_ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___ @ 0x18014A640 (wil--details--ScopeExitFn__lambda_63d14181ba02fc0b7a6c0ada12d49ff9___--_ScopeExitFn__lambda_63d1.c)
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator() @ 0x18014AC9C (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_63d14181ba02fc0b7a6c0ada12d49ff9_::__lambda_63d14181ba02fc0b7a6c0ada12d49ff9_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 8));
}
