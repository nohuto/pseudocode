/*
 * XREFs of ??1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18002D978
 * Callers:
 *     ??_GCBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800314BC (--_GCBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Unregister@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800492A0 (-Unregister@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::~CBrailleAddDeviceSetting(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx

  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Unregister(
    this,
    this);
  v4 = *((_QWORD *)this + 42);
  if ( v4 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 39), 2 * v4 + 2);
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 7LL;
  *((_WORD *)this + 156) = 0;
  v5 = *((_QWORD *)this + 38);
  if ( v5 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 35), 2 * v5 + 2);
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 7LL;
  *((_WORD *)this + 140) = 0;
  v6 = *((_QWORD *)this + 34);
  if ( v6 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 31), 2 * v6 + 2);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  v7 = *((_QWORD *)this + 30);
  if ( v7 )
  {
    *((_QWORD *)this + 30) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    (_QWORD *)this + 4,
    v6,
    v2,
    v3);
}
