/*
 * XREFs of ??$Make@VCActivationTroubleshooterInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationTroubleshooterInstructions@DataModel@SystemSettings@@@12@XZ
 * Callers:
 *     ?CreateInstance@CActivationTroubleshooterInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CActivationNonActivatedInstructions@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CActivationNonActivatedInstructions **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationTroubleshooterInstructions,>(
        SystemSettings::DataModel::CActivationNonActivatedInstructions **a1)
{
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v2; // rax
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v3; // rbx
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v5; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v6; // [rsp+60h] [rbp+18h]
  SystemSettings::DataModel::CActivationNonActivatedInstructions *v7; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationNonActivatedInstructions *)operator new(
                                                                           240LL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v5 = v2;
  v6 = v2;
  if ( v2 )
  {
    v7 = v2;
    memset_0(v2, 0, 0xF0uLL);
    SystemSettings::DataModel::CActivationNonActivatedInstructions::CActivationNonActivatedInstructions(v3);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CActivationTroubleshooterInstructions::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::DataModel::CActivationBenefitMessage::`vftable';
    if ( *a1 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationNonActivatedInstructions *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v5);
  return a1;
}
