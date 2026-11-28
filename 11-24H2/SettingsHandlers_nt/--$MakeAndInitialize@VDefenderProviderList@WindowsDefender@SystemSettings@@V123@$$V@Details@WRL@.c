/*
 * XREFs of ??$MakeAndInitialize@VDefenderProviderList@WindowsDefender@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDefenderProviderList@WindowsDefender@SystemSettings@@@Z @ 0x18022FE5C
 * Callers:
 *     ?CreateInstance@DefenderProviderList@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18022FF70 (-CreateInstance@DefenderProviderList@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180074E20 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::WindowsDefender::DefenderProviderList,SystemSettings::WindowsDefender::DefenderProviderList,>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbx
  int v4; // edi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  v7 = v2;
  v6 = (__int64)v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)v2);
    *(_QWORD *)v3 = &SystemSettings::WindowsDefender::DefenderProviderList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *(_QWORD *)(v3 + 8) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *(_QWORD *)(v3 + 16) = &SystemSettings::WindowsDefender::DefenderProviderList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *(_QWORD *)(v3 + 24) = &SystemSettings::WindowsDefender::DefenderProviderList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *(_QWORD *)(v3 + 32) = &SystemSettings::WindowsDefender::DefenderProviderList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *(_QWORD *)(v3 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *(_BYTE *)(v3 + 232) = 0;
    *(_QWORD *)(v3 + 240) = 0LL;
    *(_QWORD *)(v3 + 248) = 0LL;
    v6 = v3;
    v7 = 0LL;
    v4 = SystemSettings::WindowsDefender::DefenderProviderList::RuntimeClassInitialize((SystemSettings::WindowsDefender::DefenderProviderList *)v3);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      *a1 = v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      v4 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return (unsigned int)v4;
}
