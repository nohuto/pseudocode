/*
 * XREFs of ?GetWidgetRenderer@LockScreenWidgetsList@Personalization@SystemSettings@@SA?AUWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180149008
 * Callers:
 *     ??0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E730 (--0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014F650 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800F7544 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180105BB0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@Z @ 0x180137800 (--$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetry.c)
 *     ??$as@UIWidgetRendererExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x180138450 (--$as@UIWidgetRendererExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@W.c)
 *     ??$call@AEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@?$factory_cache_entry@UXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIXamlExtensionsStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@Z @ 0x1801389C0 (--$call@AEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@-$factory_cache_entry@UXamlExtensions@Ap.c)
 *     ??R_lambda_88cd0196bed0f4158967f5db888f1fee_@@QEBA@AEBUIXamlExtensionsStatics2@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x180140B78 (--R_lambda_88cd0196bed0f4158967f5db888f1fee_@@QEBA@AEBUIXamlExtensionsStatics2@AppExtensions@App.c)
 *     ?GetDefault@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtensionStatics@UIWidgetRendererExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801459C0 (-GetDefault@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtensionStatics@UIWidgetRender.c)
 *     ?GetFactoryFromExtension@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions@UIXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180145B20 (-GetFactoryFromExtension@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions@UIX.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetRenderer(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-39h] BYREF
  _QWORD *v5[2]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v6[3]; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v8[4]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v9[4]; // [rsp+90h] [rbp+37h] BYREF
  int v10; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+D0h] [rbp+77h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+7Fh] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"com.microsoft.windows.extensions.xaml.widgetviewuwp");
  v5[0] = v7;
  v6[2] = &qword_180382D88;
  _InterlockedIncrement64(&qword_180382D88);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2> )
  {
    _lambda_88cd0196bed0f4158967f5db888f1fee_::operator()(
      v5,
      &v12,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>);
    _InterlockedDecrement64(&qword_180382D88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180382D88);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>::call<_lambda_88cd0196bed0f4158967f5db888f1fee_ &>(
      v2,
      (__int64)&v12,
      (__int64)v5);
  }
  if ( !v12 )
  {
    v10 = 1;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>(&v10);
LABEL_13:
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v12);
    *a1 = 0LL;
    return a1;
  }
  v6[0] = L"WindowsUdk.UI.Shell.Widgets.WidgetRendererExtension";
  v6[1] = 51LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v8, (__int64)v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"WidgetViewUWP");
  winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions<winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensions>::GetFactoryFromExtension(
    &v12,
    &v11,
    v9,
    v8);
  if ( !v11 )
  {
    v10 = 2;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>(&v10);
LABEL_10:
    if ( v11 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
    goto LABEL_13;
  }
  winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtensionStatics>(
    &v11,
    &v4);
  if ( !v4 )
  {
    v10 = 3;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>(&v10);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v4);
    goto LABEL_10;
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtensionStatics<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtensionStatics>::GetDefault(
    &v4,
    a1);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v4);
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v12);
  return a1;
}
