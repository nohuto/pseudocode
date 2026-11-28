/*
 * XREFs of ??$Make@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@@12@XZ @ 0x1800FD514
 * Callers:
 *     ?CreateInstance@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800FD910 (-CreateInstance@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A3054 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::DataModel::CDisplayStringSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDirectAccessMultisiteStatus,>(
        SystemSettings::DataModel::CDisplayStringSetting **a1)
{
  SystemSettings::DataModel::CDisplayStringSetting *v2; // rax
  SystemSettings::DataModel::CDisplayStringSetting *v3; // rdi
  SystemSettings::DataModel::CDisplayStringSetting *v5; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CDisplayStringSetting *v6; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CDisplayStringSetting *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDisplayStringSetting *)operator new(
                                                             0xF8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    memset_0(v2, 0, 0xF8uLL);
    SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(v3);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)v3 + 26);
    *((_BYTE *)v3 + 240) = 0;
    *(_QWORD *)v3 = &SystemSettings::DataModel::CDirectAccessMultisiteStatus::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::DataModel::CDirectAccessMultisiteStatus::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CDisplayStringSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v5);
  return a1;
}
