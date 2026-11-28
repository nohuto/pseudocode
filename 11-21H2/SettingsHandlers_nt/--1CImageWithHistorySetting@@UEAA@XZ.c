/*
 * XREFs of ??1CImageWithHistorySetting@@UEAA@XZ @ 0x18018ADD0
 * Callers:
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x1801054F4 (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x180117F8C (--1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180182F18 (--1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCImageWithHistorySetting@@UEAAPEAXI@Z @ 0x18018AE80 (--_GCImageWithHistorySetting@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::BackgroundHistory::BackgroundHistory_::_1_::dtor$0 @ 0x180242095 (_SystemSettings--Personalization--BackgroundHistory--BackgroundHistory_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$0 @ 0x18024282D (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting_::_1_::dtor$0 @ 0x18024699A (_SystemSettings--DataModel--CAccountPictureSetting--CAccountPictureSetting_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CImageWithHistorySetting::~CImageWithHistorySetting(
        CImageWithHistorySetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  volatile signed __int64 *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &CImageWithHistorySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v5 = (volatile signed __int64 *)*((_QWORD *)this + 27);
  if ( v5 )
  {
    *((_QWORD *)this + 27) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v5);
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    a2,
    a3,
    a4);
}
