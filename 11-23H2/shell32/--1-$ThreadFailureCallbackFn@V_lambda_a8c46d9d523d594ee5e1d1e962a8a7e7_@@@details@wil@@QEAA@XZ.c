/*
 * XREFs of ??1?$ThreadFailureCallbackFn@V_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_@@@details@wil@@QEAA@XZ @ 0x1804EC838
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804ED570 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$0 @ 0x1804ED9EB (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn<_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_>::~ThreadFailureCallbackFn<_lambda_a8c46d9d523d594ee5e1d1e962a8a7e7_>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 16);
  if ( *((_DWORD *)v1 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
