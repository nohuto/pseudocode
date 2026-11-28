/*
 * XREFs of ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180117C4C
 * Callers:
 *     ??$Make@VCLockScreenBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenBackground@Personalization@SystemSettings@@@12@XZ @ 0x180117910 (--$Make@VCLockScreenBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146B4 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010F69C (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011618C (-Register@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x180117A4C (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180118DF8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x18018AD60 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
SystemSettings::Personalization::CLockScreenBackground *__fastcall SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  wil::details **v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  ULONG v6; // r8d
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  wil::details *v8; // rbx
  wil::details *v9; // rbp
  DWORD LastError; // edi
  struct wil::details::wnf_subscription_state_base *v11; // rdx
  wil::details *v13[4]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v15[15]; // [rsp+48h] [rbp-A0h] BYREF

  v13[2] = this;
  CImageWithHistorySetting::CImageWithHistorySetting(this);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CCallback'};
  *((_QWORD *)this + 32) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  v2 = (wil::details **)((char *)this + 304);
  *((_QWORD *)this + 38) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 312), 0, 0);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Register(
    v3,
    (__int64)this + 224);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v4,
    (__int64)this + 256);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 8LL))(this);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 8LL))(this);
  v15[0] = &off_180264AF8;
  v15[1] = this;
  v15[2] = this;
  v15[13] = v15;
  v8 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
              v5,
              (__int64)v14,
              v6,
              (void (__fastcall ****)(void *, __int64))v13) >= 0 )
    v8 = v13[0];
  if ( v2 == v13 )
  {
    if ( v8 )
      wil::details::delete_wnf_subscription_state(v8, v7);
  }
  else
  {
    v9 = *v2;
    if ( *v2 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v9, v11);
      SetLastError(LastError);
    }
    *v2 = v8;
  }
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v14);
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 16LL))(this);
  return this;
}
