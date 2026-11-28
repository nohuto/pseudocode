/*
 * XREFs of ??0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801CE654
 * Callers:
 *     ?CreateInstance@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801CF000 (-CreateInstance@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@PEBG00@Z @ 0x1801CE5C0 (--0RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@PEBG00@Z.c)
 *     ?AsWeak@?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z @ 0x1801CE90C (-AsWeak@-$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAVWeakRef@23@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::RemoteDesktopSleepHandler(
        RTL_SRWLOCK *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  HPOWERNOTIFY *p_Ptr; // rdi
  PVOID Ptr; // rcx
  int v6; // eax
  DWORD v7; // eax
  int v8; // eax
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::RemoteDesktopCheckBoxLinkHandler(
    this,
    L"SystemSettings_RemoteDesktop_CheckBox_Sleep_Description",
    a3,
    L"shell:::{025A5937-A6BE-4686-A844-36FE4BEC8B6D}");
  this->Ptr = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  p_Ptr = &this[30].Ptr;
  this[30].Ptr = 0LL;
  this[31].Ptr = 0LL;
  v12 = this;
  Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::AddRef((__int64)this);
  Ptr = this[31].Ptr;
  this[31].Ptr = 0LL;
  if ( Ptr )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  v6 = Microsoft::WRL::ComPtr<SystemSettings::DataModel::ISettingItem>::AsWeak(&v12, &this[31]);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
      (const char *)(unsigned int)v6);
  (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 2))(this);
  if ( !*p_Ptr )
  {
    Recipient[0] = SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::PowerSuspendResumeNotificationCallback;
    Recipient[1] = this;
    v7 = PowerSettingRegisterNotification(&GUID_POWERSCHEME_PERSONALITY, 2u, Recipient, p_Ptr);
    if ( v7 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             237LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
             (const char *)v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x62,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
          (const char *)(unsigned int)v8);
    }
  }
  return this;
}
