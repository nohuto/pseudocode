/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_93de59c7ba7574afa65973f54421ad03_@@CA?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z @ 0x1800E6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ @ 0x1800E7008 (--$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Win.c)
 */

__int64 __fastcall _lambda_93de59c7ba7574afa65973f54421ad03_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(a2, a1);
  return a1;
}
