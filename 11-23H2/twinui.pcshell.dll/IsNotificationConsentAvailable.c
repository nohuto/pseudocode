/*
 * XREFs of ?IsNotificationConsentAvailable@@YA_NXZ
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?CreateToastNotifier@?$consume_Windows_UI_Notifications_IToastNotificationManagerStatics@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
bool IsNotificationConsentAvailable(void)
{
  void (__fastcall ***v0)(_QWORD, __int64 *, __int64 *); // rcx
  signed int v1; // eax
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v5[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-38h] BYREF
  int v7; // [rsp+58h] [rbp-18h] BYREF

  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v6, L"Windows.SystemToast.PinConsent", 30);
  v5[0] = v6;
  v5[1] = &qword_180991DC8;
  _InterlockedIncrement64(&qword_180991DC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics> )
  {
    winrt::impl::consume_Windows_UI_Notifications_IToastNotificationManagerStatics<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::CreateToastNotifier(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
      &v4,
      v6);
    _InterlockedDecrement64(&qword_180991DC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180991DC8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_9963adada1db90a1e471b6d32fa55098_ &>(
      v0,
      &v4,
      v5);
  }
  v7 = 0;
  v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 64LL))(v4, &v7);
  if ( v1 < 0 )
  {
    winrt::throw_hresult(v1);
  }
  v2 = v7 == 0;
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v4);
  return v2;
}
