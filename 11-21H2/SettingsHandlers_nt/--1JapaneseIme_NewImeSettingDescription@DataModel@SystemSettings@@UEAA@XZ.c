/*
 * XREFs of ??1JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EB874
 * Callers:
 *     ??_GJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EBBC0 (--_GJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800ED4A0 (-Unregister@-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@1.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::~JapaneseIme_NewImeSettingDescription(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::`vftable';
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::Unregister();
  v5 = *((_QWORD *)this + 26);
  if ( v5 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v2,
    v3,
    v4);
}
