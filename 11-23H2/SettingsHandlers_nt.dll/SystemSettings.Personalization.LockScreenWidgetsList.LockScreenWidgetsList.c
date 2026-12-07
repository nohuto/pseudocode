/*
 * XREFs of ??0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VLockScreenWidgetsList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsList@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetWidgetRenderer@LockScreenWidgetsList@Personalization@SystemSettings@@SA?AUWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::LockScreenWidgetsList *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::LockScreenWidgetsList(
        SystemSettings::Personalization::LockScreenWidgetsList *this)
{
  char *Instance; // rax
  __int64 *WidgetRenderer; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::LockScreenWidgetsList::`vftable';
  *((_DWORD *)this + 66) = -1;
  *((_QWORD *)this + 34) = 0LL;
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    Instance,
    (__int64)this + 232);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53672489>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53672489>::GetImpl'::`2'::impl) )
  {
    WidgetRenderer = SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetRenderer(&v5);
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 34, WidgetRenderer);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v5);
  }
  return this;
}
