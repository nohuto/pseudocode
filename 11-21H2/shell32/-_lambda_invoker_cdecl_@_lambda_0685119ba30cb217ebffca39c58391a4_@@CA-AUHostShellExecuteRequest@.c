/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0685119ba30cb217ebffca39c58391a4_@@CA?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z @ 0x18020ECB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x18020ED34 (--$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@.c)
 */

__int64 __fastcall _lambda_0685119ba30cb217ebffca39c58391a4_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
    a2,
    a1);
  return a1;
}
