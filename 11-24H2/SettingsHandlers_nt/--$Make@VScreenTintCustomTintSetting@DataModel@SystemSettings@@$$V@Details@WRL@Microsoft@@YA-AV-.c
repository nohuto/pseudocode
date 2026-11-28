/*
 * XREFs of ??$Make@VScreenTintCustomTintSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VScreenTintCustomTintSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D80C4
 * Callers:
 *     ?CreateInstance@ScreenTintCustomTintSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D98F0 (-CreateInstance@ScreenTintCustomTintSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180058D54 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ScreenTintCustomTintSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800D8D08 (--0ScreenTintCustomTintSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VScreenTintSettingSt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::ScreenTintCustomTintSetting,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD v6[6]; // [rsp+28h] [rbp-30h] BYREF
  void *v7; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v8; // [rsp+70h] [rbp+18h]
  _QWORD *v9; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v2 = operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v7 = v2;
  v8 = v2;
  if ( v2 )
  {
    v9 = v2;
    v4 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
           v6,
           &SystemSettings::DataModel::g_screenTintSettingState);
    SystemSettings::DataModel::ScreenTintCustomTintSetting::ScreenTintCustomTintSetting(v3, v4);
    *v3 = &SystemSettings::DataModel::ScreenTintCustomTintSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v3[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v3[2] = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v3[3] = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v3[4] = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v3[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v3[27] = &SystemSettings::DataModel::ScreenTintCustomTintSetting::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return a1;
}
