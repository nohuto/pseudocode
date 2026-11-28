/*
 * XREFs of ??$Make@VCUserTileAppSetting@DataModel@SystemSettings@@AEAPEAVCAppTileData@StorageSenseHandlers@3@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserTileAppSetting@DataModel@SystemSettings@@@12@AEAPEAVCAppTileData@StorageSenseHandlers@SystemSettings@@@Z @ 0x180181A50
 * Callers:
 *     ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z @ 0x180186240 (-HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@Stor.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserTileAppSetting,SystemSettings::StorageSenseHandlers::CAppTileData * &>(
        RTL_SRWLOCK **a1,
        void **a2)
{
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx
  void *v6; // rsi

  *a1 = 0LL;
  v4 = (RTL_SRWLOCK *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    SystemSettings::DataModel::CActionSetting::CActionSetting(v4);
    v5->Ptr = &SystemSettings::DataModel::CUserTileAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v5[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v5[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v5[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v5[4].Ptr = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v5[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[27].Ptr = v6;
    if ( v6 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 8LL))(v6);
    LODWORD(v5[25].Ptr) = 2;
    if ( *a1 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)->Ptr + 2))(*a1);
    *a1 = v5;
  }
  return a1;
}
