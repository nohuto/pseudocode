/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180168C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        wil::details::FeatureStateManager *a2,
        PTP_TIMER a3)
{
  wil::details::FeatureStateManager::OnTimer(a2);
}
