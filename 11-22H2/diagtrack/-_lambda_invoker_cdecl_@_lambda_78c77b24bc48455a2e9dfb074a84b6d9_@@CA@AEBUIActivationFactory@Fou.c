/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_78c77b24bc48455a2e9dfb074a84b6d9_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1801F3DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@23@XZ @ 0x1801F3E6C (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundat.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_78c77b24bc48455a2e9dfb074a84b6d9_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
    a2,
    a1);
  return a1;
}
