/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dafe52f15021f1a44872f33bc024578d_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x18013B840
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTokenBrokerInternal@Web@Authentication@Security@Internal@23@XZ @ 0x18013B8A8 (--$ActivateInstance@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@@IA.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_dafe52f15021f1a44872f33bc024578d_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal>(
    a2,
    a1);
  return a1;
}
