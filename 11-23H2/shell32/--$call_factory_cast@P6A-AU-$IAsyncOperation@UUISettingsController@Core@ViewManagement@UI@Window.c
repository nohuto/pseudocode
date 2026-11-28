/*
 * XREFs of ??$call_factory_cast@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@ZUUISettingsController@67834@U567834@V_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4d8e94c9ab6887d2b642d3b894f8b627_@@@Z @ 0x1802EFCD0
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x1802F28BC (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     ??$call@P6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@34@@Z@?$factory_cache_entry@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@UIUISettingsControllerStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@2@AEBUIUISettingsControllerStatics@Core@ViewManagement@UI@52@@Z@Z @ 0x1802EFB68 (--$call@P6A-AU-$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Fou.c)
 *     ?RequestDefaultAsync@?$consume_Windows_UI_ViewManagement_Core_IUISettingsControllerStatics@UIUISettingsControllerStatics@Core@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802F0B2C (-RequestDefaultAsync@-$consume_Windows_UI_ViewManagement_Core_IUISettingsControllerStatics@UIUIS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::call_factory_cast<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController> (*)(winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics const &),winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics,_lambda_4d8e94c9ab6887d2b642d3b894f8b627_>(
        __int64 a1)
{
  const struct winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics *(__fastcall *v3)(const struct winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics *, __int64); // [rsp+50h] [rbp+18h] BYREF

  _InterlockedIncrement64(&qword_18082B498);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics> )
  {
    winrt::impl::consume_Windows_UI_ViewManagement_Core_IUISettingsControllerStatics<winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>::RequestDefaultAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>,
      a1);
    _InterlockedDecrement64(&qword_18082B498);
  }
  else
  {
    _InterlockedDecrement64(&qword_18082B498);
    v3 = _lambda_4d8e94c9ab6887d2b642d3b894f8b627_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::ViewManagement::Core::UISettingsController,winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::UI::ViewManagement::Core::UISettingsController> (*)(winrt::Windows::UI::ViewManagement::Core::IUISettingsControllerStatics const &)>(
      a1,
      a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
