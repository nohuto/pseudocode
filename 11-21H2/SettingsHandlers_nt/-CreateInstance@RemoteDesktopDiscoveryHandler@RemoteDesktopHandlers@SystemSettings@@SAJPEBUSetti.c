/*
 * XREFs of ?CreateInstance@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801CEAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@PEBG00@Z @ 0x1801CE5C0 (--0RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@PEBG00@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rax
  const unsigned __int16 *v6; // r8
  RTL_SRWLOCK *v7; // rbx

  v4 = -2147024882;
  v5 = (RTL_SRWLOCK *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::RemoteDesktopCheckBoxLinkHandler(
      v5,
      L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Description",
      v6,
      L"shell:::{67CA7650-96E6-4FDD-BB43-A8E774F73A57}");
    v7->Ptr = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v7[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v7[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v7[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v7[4].Ptr = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v7[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    LODWORD(v7[30].Ptr) = 0;
    HIDWORD(v7[30].Ptr) = 0;
    if ( a1 )
      v7[11].Ptr = a1[5];
    v7[12].Ptr = a1;
    v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7->Ptr)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 2))(v7);
  return v4;
}
