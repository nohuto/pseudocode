/*
 * XREFs of ??0RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@PEBG00@Z @ 0x180202094
 * Callers:
 *     ??$Make@VRemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@@12@XZ @ 0x180201B7C (--$Make@VRemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Mic.c)
 *     ??0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x180202128 (--0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032DF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::RemoteDesktopCheckBoxLinkHandler(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = a2;
  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = L"SystemSettings_Developer_Hyperlink_ShowSettings_Description";
  result = this;
  *((_QWORD *)this + 29) = a4;
  return result;
}
