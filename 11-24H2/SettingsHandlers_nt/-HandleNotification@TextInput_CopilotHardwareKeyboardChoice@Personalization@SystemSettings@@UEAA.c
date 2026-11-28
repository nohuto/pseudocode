/*
 * XREFs of ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x1801C5B30
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180038968 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18003ACD0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180073968 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18016B41C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1801B42EC (-complete@-$tip_test@V-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ @ 0x1801CA5D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibil_ea_1801CA5D4.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801EC15C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::HandleNotification(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2,
        unsigned int a3)
{
  int v5; // eax
  const BYTE *v6; // rax
  int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  __int64 *Instance; // rax
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  _DWORD v16[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v21; // [rsp+58h] [rbp+10h] BYREF

  switch ( *(_DWORD *)a2 )
  {
    case 1:
      *((_WORD *)this + 36) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const WCHAR *)&stru_180375D10,
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        L"Value",
        v15);
      tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete((__int64 *)this + 11);
      break;
    case 2:
      *((_BYTE *)this + 73) = *((_DWORD *)a2 + 1) != -1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const WCHAR *)&stru_180375D48,
        a3);
      break;
    case 3:
      *((_WORD *)this + 36) = 0;
      v5 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
             (const WCHAR *)L"BrandedKeyChoiceType",
             (const BYTE *)L"App");
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2250LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v5);
      v6 = (const BYTE *)winrt::hstring::c_str((struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *)((char *)a2 + 8));
      v7 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
             (const WCHAR *)L"AppAumid",
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2252LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v7);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
          (const WCHAR *)&stru_1803474C8,
          v8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
          (const WCHAR *)&stru_180377018,
          v9);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
          (const WCHAR *)&stru_180376F58,
          v10);
      }
      v16[1] = -1;
      winrt::hstring::hstring((winrt::hstring *)&v17, (const unsigned __int16 *)&LocaleName);
      v16[0] = 4;
      Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v18);
      v21 = v16;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        *Instance,
        &v21);
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const WCHAR *)&stru_180375D10,
        v12);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        L"PossibleValues",
        v13);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        L"Value",
        v14);
      tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete((__int64 *)this + 11);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      break;
  }
}
