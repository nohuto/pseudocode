/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4e4c124ec39f92f1d8674e3458fb02bd_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801244F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _lambda_4e4c124ec39f92f1d8674e3458fb02bd_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        _RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  wil::details::EnabledStateManager::OnTimer(a2);
}
