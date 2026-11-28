/*
 * XREFs of ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805329D8
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x180057918 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$ActivateInstance@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUXmlDocument@Dom@Xml@Data@23@XZ @ 0x180530D78 (--$ActivateInstance@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@IActivationFactory@Foundation@Wind.c)
 *     ??$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?AUToastNotifier@Notifications@UI@Windows@2@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z @ 0x180530E98 (--$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@-$factory_cache_entry@UToastNotification.c)
 *     ??$call@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@?$factory_cache_entry@UToastNotification@Notifications@UI@Windows@winrt@@UIToastNotificationFactory@2345@@impl@winrt@@QEAA?AUToastNotification@Notifications@UI@Windows@2@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@Z @ 0x180530FFC (--$call@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@-$factory_cache_entry@UToastNotification.c)
 *     ??$call@P6A?AUXmlDocument@Dom@Xml@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@UXmlDocument@Dom@Xml@Data@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?AUXmlDocument@Dom@Xml@Data@Windows@2@$$QEAP6A?AU345672@AEBUIActivationFactory@Foundation@72@@Z@Z @ 0x180531160 (--$call@P6A-AUXmlDocument@Dom@Xml@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@-$.c)
 *     ?CreateToastNotification@?$consume_Windows_UI_Notifications_IToastNotificationFactory@UIToastNotificationFactory@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA?AUToastNotification@Notifications@UI@Windows@3@AEBUXmlDocument@Dom@Xml@Data@73@@Z @ 0x180531BB0 (-CreateToastNotification@-$consume_Windows_UI_Notifications_IToastNotificationFactory@UIToastNot.c)
 *     ?CreateToastNotifier@?$consume_Windows_UI_Notifications_IToastNotificationManagerStatics@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA?AUToastNotifier@Notifications@UI@Windows@3@AEBUhstring@param@3@@Z @ 0x180531C2C (-CreateToastNotifier@-$consume_Windows_UI_Notifications_IToastNotificationManagerStatics@UIToast.c)
 *     ?ExpiresOnReboot@?$consume_Windows_UI_Notifications_IToastNotification6@UToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBAX_N@Z @ 0x180531DF0 (-ExpiresOnReboot@-$consume_Windows_UI_Notifications_IToastNotification6@UToastNotification@Notif.c)
 *     ?GetInsecureDeviceToastContentString@SecureBootToastHelper@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180532138 (-GetInsecureDeviceToastContentString@SecureBootToastHelper@@CA-AV-$unique_any_t@V-$unique_storag.c)
 *     ?LoadXml@?$consume_Windows_Data_Xml_Dom_IXmlDocumentIO@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@@Z @ 0x180532550 (-LoadXml@-$consume_Windows_Data_Xml_Dom_IXmlDocumentIO@UXmlDocument@Dom@Xml@Data@Windows@winrt@@.c)
 *     ?NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ @ 0x1805325F8 (-NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void SecureBootToastHelper::SendNonSecureBootToast(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  signed int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-49h] BYREF
  __int64 v10; // [rsp+28h] [rbp-41h] BYREF
  _QWORD *v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall *v12)(__int64, __int64); // [rsp+38h] [rbp-31h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v14[4]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+37h] BYREF
  unsigned __int16 *v17; // [rsp+A8h] [rbp+3Fh] BYREF

  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"Windows.Defender.SecurityCenter", 31LL);
  v11 = v14;
  v13[1] = &qword_18075C378;
  _InterlockedIncrement64(&qword_18075C378);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics> )
  {
    winrt::impl::consume_Windows_UI_Notifications_IToastNotificationManagerStatics<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::CreateToastNotifier(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
      &v10,
      v14);
    _InterlockedDecrement64(&qword_18075C378);
  }
  else
  {
    _InterlockedDecrement64(&qword_18075C378);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_9963adada1db90a1e471b6d32fa55098_ &>(
      v0,
      (__int64)&v10,
      &v11);
  }
  v13[2] = &qword_18075C358;
  _InterlockedIncrement64(&qword_18075C358);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Data::Xml::Dom::XmlDocument>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>,
      &v16);
    _InterlockedDecrement64(&qword_18075C358);
  }
  else
  {
    _InterlockedDecrement64(&qword_18075C358);
    v12 = _lambda_e39067982572d3667926157dc9eb0f0a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Data::Xml::Dom::XmlDocument (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v1,
      (__int64)&v16,
      (void (__fastcall **)(__int64, __int64 *))&v12);
  }
  SecureBootToastHelper::GetInsecureDeviceToastContentString((unsigned __int16 *)&v17, v2, v3);
  v4 = -1LL;
  do
    ++v4;
  while ( v17[v4] );
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v15, v17, v4);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlDocumentIO<winrt::Windows::Data::Xml::Dom::XmlDocument>::LoadXml(
    &v16,
    v15);
  v13[0] = &v16;
  v13[3] = &qword_18075C398;
  _InterlockedIncrement64(&qword_18075C398);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory> )
  {
    winrt::impl::consume_Windows_UI_Notifications_IToastNotificationFactory<winrt::Windows::UI::Notifications::IToastNotificationFactory>::CreateToastNotification(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory>,
      &v9,
      &v16);
    _InterlockedDecrement64(&qword_18075C398);
  }
  else
  {
    _InterlockedDecrement64(&qword_18075C398);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory>::call<_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_ &>(
      v5,
      (__int64)&v9,
      v13);
  }
  winrt::impl::consume_Windows_UI_Notifications_IToastNotification6<winrt::Windows::UI::Notifications::ToastNotification>::ExpiresOnReboot(
    &v9,
    v6);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, v9);
  if ( v7 < 0 )
    winrt::throw_hresult(v7);
  ShieldProviderServiceTelemetry::NonSecureBootToastSent(v8);
  if ( v9 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v9);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v17);
  if ( v16 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v16);
  winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v10);
}
