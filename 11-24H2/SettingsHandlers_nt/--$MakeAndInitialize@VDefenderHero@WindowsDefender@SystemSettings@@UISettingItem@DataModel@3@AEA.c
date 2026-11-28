/*
 * XREFs of ??$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEAPEBUSettingDBItem@53@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x180230090
 * Callers:
 *     ?CreateInstance@DefenderHero@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180230260 (-CreateInstance@DefenderHero@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PE.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180093F04 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180117C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@de.c)
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x180230284 (-Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::WindowsDefender::DefenderHero,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  SystemSettings::WindowsDefender::DefenderHero *v5; // rax
  SystemSettings::WindowsDefender::DefenderHero *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // rsi
  SystemSettings::WindowsDefender::DefenderHero *v10; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::WindowsDefender::DefenderHero *v11; // [rsp+50h] [rbp+18h]

  v4 = 0LL;
  *a1 = 0LL;
  v5 = (SystemSettings::WindowsDefender::DefenderHero *)operator new(
                                                          0xD8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v10 = v5;
  v11 = v5;
  if ( v5 )
  {
    SystemSettings::DataModel::CDataSetting::CDataSetting(v5);
    *(_QWORD *)v6 = &SystemSettings::WindowsDefender::DefenderHero::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v6 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 2) = &SystemSettings::WindowsDefender::DefenderHero::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v6 + 3) = &SystemSettings::WindowsDefender::DefenderHero::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 4) = &SystemSettings::WindowsDefender::DefenderHero::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v6 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v6 + 26) = 0LL;
    v11 = v6;
    v10 = 0LL;
    v8 = *a2;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::GetImpl'::`2'::impl);
    if ( v8 )
      v4 = *(_QWORD *)(v8 + 40);
    *((_QWORD *)v6 + 11) = v4;
    *((_QWORD *)v6 + 12) = v8;
    SystemSettings::WindowsDefender::DefenderHero::Evaluate(v6);
    v7 = (**(__int64 (__fastcall ***)(SystemSettings::WindowsDefender::DefenderHero *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a1);
    (*(void (__fastcall **)(SystemSettings::WindowsDefender::DefenderHero *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v10);
  return v7;
}
