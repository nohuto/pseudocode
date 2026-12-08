/*
 * XREFs of ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z
 * Callers:
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 * Callees:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

_QWORD *__fastcall winrt::try_get_activation_factory<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>(
        DispatcherQueueOptions *a1,
        __int64 a2)
{
  _QWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6[5]; // [rsp+30h] [rbp-28h] BYREF

  v5[1] = 33LL;
  v5[0] = L"Windows.UI.Composition.Compositor";
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, (__int64)v5);
  winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(a1, v6, a2);
  return &a1->dwSize;
}
