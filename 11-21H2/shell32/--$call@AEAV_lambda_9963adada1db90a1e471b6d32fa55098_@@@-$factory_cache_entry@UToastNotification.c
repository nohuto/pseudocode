/*
 * XREFs of ??$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?AUToastNotifier@Notifications@UI@Windows@2@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z @ 0x180530E98
 * Callers:
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805329D8 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x18010C4C1 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$get_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@winrt@@YA?AUIToastNotificationManagerStatics@Notifications@UI@Windows@0@AEBUhstring@param@0@@Z @ 0x18053133C (--$get_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@win.c)
 *     ?CreateToastNotifier@?$consume_Windows_UI_Notifications_IToastNotificationManagerStatics@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA?AUToastNotifier@Notifications@UI@Windows@3@AEBUhstring@param@3@@Z @ 0x180531C2C (-CreateToastNotifier@-$consume_Windows_UI_Notifications_IToastNotificationManagerStatics@UIToast.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_9963adada1db90a1e471b6d32fa55098_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  char v6; // di
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v9[2]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v9[0] = a2;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v10,
    L"Windows.UI.Notifications.ToastNotificationManager",
    49LL);
  winrt::get_activation_factory<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>(&v8, v10);
  if ( !v8 )
  {
    v5 = 0LL;
    v9[0] = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  v11 = 0LL;
  (**v8)(v8, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v11);
  v5 = v11;
  v9[0] = v11;
  if ( !v11 )
    goto LABEL_3;
  v6 = 1;
LABEL_4:
  if ( v5 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v9);
  if ( v6 )
  {
    v9[1] = (__int64)&qword_18075C378;
    _InterlockedIncrement64(&qword_18075C378);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
            (signed __int64)v8,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18075C380);
    }
    winrt::impl::consume_Windows_UI_Notifications_IToastNotificationManagerStatics<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::CreateToastNotifier(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_18075C378);
  }
  else
  {
    winrt::impl::consume_Windows_UI_Notifications_IToastNotificationManagerStatics<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::CreateToastNotifier(
      &v8,
      a2,
      *a3);
  }
  if ( v8 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v8);
  return a2;
}
