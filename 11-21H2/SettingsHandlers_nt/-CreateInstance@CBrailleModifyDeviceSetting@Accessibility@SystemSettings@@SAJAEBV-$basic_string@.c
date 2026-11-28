/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180033358
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180038370 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180035368 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(
        unsigned __int64 *a1,
        _QWORD *a2)
{
  char *v4; // rbx
  char *v5; // rax
  char *v6; // rdi
  char **v7; // rcx
  void *v8; // rdx
  int DeviceInfoForId; // eax
  unsigned int v10; // esi
  void **v12; // rdx
  _WORD v13[8]; // [rsp+30h] [rbp-59h] BYREF
  __m128i si128; // [rsp+40h] [rbp-49h]
  __int16 v15; // [rsp+50h] [rbp-39h]
  __m128i v16; // [rsp+60h] [rbp-29h]
  __int16 v17; // [rsp+70h] [rbp-19h]
  __m128i v18; // [rsp+80h] [rbp-9h]
  void *Src[2]; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v20; // [rsp+A0h] [rbp+17h]
  unsigned __int64 v21; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (char *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x140uLL);
    *(_QWORD *)v6 = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
    *((_QWORD *)v6 + 2) = v6 + 8;
    *((_QWORD *)v6 + 1) = v6 + 8;
    SystemSettings::DataModel::CActionSetting::CActionSetting((RTL_SRWLOCK *)v6 + 4);
    *(_QWORD *)v6 = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable';
    *((_QWORD *)v6 + 4) = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v6 + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 6) = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v6 + 7) = &SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 8) = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v6 + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v6 + 33) = 0LL;
    *((_QWORD *)v6 + 34) = 7LL;
    *((_WORD *)v6 + 124) = 0;
    *((_QWORD *)v6 + 37) = 0LL;
    *((_QWORD *)v6 + 38) = 7LL;
    *((_WORD *)v6 + 140) = 0;
    v4 = v6;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (char **)(v6 + 248);
  if ( v6 + 248 != (char *)a1 )
  {
    v8 = a1;
    if ( a1[3] >= 8 )
      v8 = (void *)*a1;
    std::wstring::assign(v7, v8, a1[2]);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v13[0] = 0;
  v16 = si128;
  v15 = 0;
  v18 = si128;
  v17 = 0;
  v20 = 0LL;
  v21 = 7LL;
  LOWORD(Src[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v7, a1, v13);
  v10 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( v6 + 280 != (char *)Src )
    {
      v12 = Src;
      if ( v21 >= 8 )
        v12 = (void **)Src[0];
      std::wstring::assign((char **)v6 + 35, v12, v20);
    }
    v4[312] = 0;
    *a2 = v6;
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x937,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v13);
    if ( v6 )
      (*(void (__fastcall **)(char *))(*((_QWORD *)v6 + 4) + 16LL))(v6 + 32);
    return v10;
  }
}
