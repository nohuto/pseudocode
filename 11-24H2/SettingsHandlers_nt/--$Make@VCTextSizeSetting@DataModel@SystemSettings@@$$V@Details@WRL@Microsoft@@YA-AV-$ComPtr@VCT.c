/*
 * XREFs of ??$Make@VCTextSizeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTextSizeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180093250
 * Callers:
 *     ?CreateInstance@CTextSizeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180095630 (-CreateInstance@CTextSizeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISetti.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180093F04 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CTextSizeSetting,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)v2);
    *v3 = &SystemSettings::DataModel::CTextSizeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v3[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v3[2] = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v3[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v3[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v3[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_DWORD *)v3 + 52) = 0;
    v3[27] = 0LL;
    v3[28] = 0LL;
    v3[29] = 0LL;
    v3[30] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v5);
  return a1;
}
