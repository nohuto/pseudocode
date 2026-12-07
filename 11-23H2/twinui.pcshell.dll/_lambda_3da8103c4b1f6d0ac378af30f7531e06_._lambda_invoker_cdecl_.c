/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_3da8103c4b1f6d0ac378af30f7531e06_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UPhysicalGestureRecognizer@Input@Internal@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPhysicalGestureRecognizer@Input@Internal@UI@23@XZ
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_3da8103c4b1f6d0ac378af30f7531e06_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        _QWORD *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Internal::Input::PhysicalGestureRecognizer>(
    a2,
    a1);
  return a1;
}
