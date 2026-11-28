/*
 * XREFs of ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1802061D8
 * Callers:
 *     ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180200EF0 (-Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180044248 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800DFEB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x180200F48 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NXZ @ 0x180202D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFinger_ea_180202D9C.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802060F0 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802066D8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@@@details@wil@@QEAA_NXZ @ 0x180206748 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadAutoPanning@_ea_180206748.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@@@details@wil@@QEAA_NXZ @ 0x1802067AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadBoostedPans@_ea_1802067AC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NXZ @ 0x180206810 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensi_ea_180206810.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  __int64 v1; // rcx
  int v2; // eax
  const unsigned __int16 *v3; // r8
  __int64 v4; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  int v6; // eax
  int v7; // eax
  wchar_t **v8; // rbx
  int v9; // eax
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v17; // [rsp+28h] [rbp-19h] BYREF
  int v18; // [rsp+30h] [rbp-11h] BYREF
  __int128 v19; // [rsp+38h] [rbp-9h]
  wchar_t Buffer[32]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  byte_1803FC2F0 = 1;
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    (__int64)this,
    (unsigned int *)&v17);
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v1,
    (unsigned int *)&v17);
  memset_0(Buffer, 0, sizeof(Buffer));
  v2 = StringCchPrintfW(Buffer, 32LL, L"EnableTouchPad %d", 1LL);
  if ( v2 < 0 )
  {
    v4 = 785LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v3);
  if ( v2 < 0 )
  {
    v4 = 787LL;
    goto LABEL_5;
  }
LABEL_6:
  dword_1803FC318 = 0;
  dword_1803FC31C = 0;
  dword_1803FC308 = 2;
  dword_1803FC304 = dword_1803FC304 & 0xFFFFFC40 | 0x1BF;
  dword_1803FC30C = 10;
  dword_1803FC310 = 50;
  dword_1803FC314 = 50;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadAutoPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadAutoPanning>::GetImpl'::`2'::impl) )
    dword_1803FC324 |= 4u;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadBoostedPans>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadBoostedPans>::GetImpl'::`2'::impl) )
    dword_1803FC324 |= 8u;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl) )
  {
    dword_1803FC328 = 50;
    dword_1803FC32C = 50;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl) )
    dword_1803FC330 = 0;
  v6 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         v5,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803FC2F4);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      828LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v6);
  v18 = 0;
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)stru_1803FC2D8.Data4 + 168LL))(*(_QWORD *)stru_1803FC2D8.Data4);
  winrt::check_hresult(&v17, v7, (__int64)&v18);
  v8 = (wchar_t **)&unk_180316DE0;
  do
  {
    v9 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           (const WCHAR *)v8[1],
           *((_DWORD *)v8 + 4));
    if ( v9 >= 0 )
    {
      v9 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v10, *(_DWORD *)v8);
      if ( v9 >= 0 )
        goto LABEL_22;
      v11 = 837LL;
    }
    else
    {
      v11 = 834LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v9);
LABEL_22:
    v8 += 3;
  }
  while ( v8 != &off_180317020 );
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v12);
  byte_1803FC2F0 = 0;
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v13,
    (unsigned int *)&v17);
  v17 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v14,
    (unsigned int *)&v17);
  v17 = 6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v15,
    (unsigned int *)&v17);
  return 0LL;
}
