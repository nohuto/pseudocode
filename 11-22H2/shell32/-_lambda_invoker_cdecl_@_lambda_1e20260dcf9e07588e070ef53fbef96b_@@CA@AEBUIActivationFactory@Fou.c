/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1e20260dcf9e07588e070ef53fbef96b_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x18014D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUSharedD3DDevice@Internal@Composition@UI@23@XZ @ 0x18014D7E4 (--$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_1e20260dcf9e07588e070ef53fbef96b_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Internal::SharedD3DDevice>(
    a2,
    a1);
  return a1;
}
