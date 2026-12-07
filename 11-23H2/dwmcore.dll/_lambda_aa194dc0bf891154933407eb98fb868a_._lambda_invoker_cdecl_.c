/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTimer@EnabledStateManager@details@wil@@QEAAXXZ
 */

void __fastcall _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_(void *a1)
{
  wil::details::EnabledStateManager::OnTimer((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
}
