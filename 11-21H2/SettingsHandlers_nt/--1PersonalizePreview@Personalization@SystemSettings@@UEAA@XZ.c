/*
 * XREFs of ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18012AC38
 * Callers:
 *     ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18012AF50 (--_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180103CC8 (-Unregister@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataMod.c)
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180111BD0 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ?Unregister@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18012E5DC (-Unregister@-$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::PersonalizePreview::~PersonalizePreview(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  RTL_SRWLOCK *v2; // rdi
  char *v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 208);
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  v3 = (char *)this + 272;
  *((_QWORD *)this + 34) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 30);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
    v4,
    v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::Unregister(
    v5,
    v3);
  v6 = *((_QWORD *)this + 46);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( *((_QWORD *)this + 44) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((char *)this + 352);
  v7 = *((_QWORD *)this + 43);
  if ( v7 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 40), 2 * v7 + 2);
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 7LL;
  *((_WORD *)this + 160) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)this + 38);
  v11 = *((_QWORD *)this + 24);
  if ( v11 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v8,
    v9,
    v10);
}
