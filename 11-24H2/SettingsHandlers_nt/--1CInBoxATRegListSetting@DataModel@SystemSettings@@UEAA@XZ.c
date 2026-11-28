/*
 * XREFs of ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DF43C
 * Callers:
 *     ??1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C5AF4 (--1CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C6014 (--1MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_EMagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C63B0 (--_EMagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C63F0 (--_GCNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D0C3C (--1CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D0D30 (--1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::MagnifierTextInsertionPointTrackingSetting_::_1_::dtor$0 @ 0x1802BAA15 (_SystemSettings--DataModel--MagnifierTextInsertionPointTrackingSetting--MagnifierTextInsertionPo.c)
 *     _SystemSettings::DataModel::CNarratorKeyboardModifierSetting::CNarratorKeyboardModifierSetting_::_1_::dtor$0 @ 0x1802BB196 (_SystemSettings--DataModel--CNarratorKeyboardModifierSetting--CNarratorKeyboardModifierSetting_-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800445B8 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006DA7C (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x1800CFB08 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(
        SystemSettings::DataModel::CInBoxATRegListSetting *this)
{
  void **v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATRegListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegListSetting'};
  if ( *((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      *(_QWORD *)(*((_QWORD *)this + 11) + 72LL),
      (RTL_SRWLOCK *)this + 26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)this + 35);
  v2 = (void **)*((_QWORD *)this + 32);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(v2, *((void ***)this + 33));
    std::_Deallocate<16,0>(*((void **)this + 32), 8 * ((__int64)(*((_QWORD *)this + 34) - *((_QWORD *)this + 32)) >> 3));
    *((_QWORD *)this + 32) = 0LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 34) = 0LL;
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
