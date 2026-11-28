/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_0685119ba30cb217ebffca39c58391a4_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x180270120
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x18027018C (--$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_0685119ba30cb217ebffca39c58391a4_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::System::HostShellExecuteRequest>(
    a2,
    a1);
  return a1;
}
