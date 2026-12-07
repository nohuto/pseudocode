/*
 * XREFs of ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::HandleNotification(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2)
{
  int v4; // eax
  const BYTE *v5; // rax
  int v6; // eax
  __int64 *Instance; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK v10; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  switch ( *(_DWORD *)a2 )
  {
    case 1:
      *((_WORD *)this + 36) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const unsigned __int16 *)&stru_180375D10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        L"Value");
      tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete((__int64 *)this + 11);
      break;
    case 2:
      *((_BYTE *)this + 73) = *((_DWORD *)a2 + 1) != -1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const unsigned __int16 *)&stru_180375D48);
      break;
    case 3:
      *((_WORD *)this + 36) = 0;
      v4 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
             L"BrandedKeyChoiceType",
             (const BYTE *)L"App");
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2250LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v4);
      }
      v5 = (const BYTE *)winrt::hstring::c_str((struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *)((char *)a2 + 8));
      v6 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\", L"AppAumid", v5);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2252LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v6);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
          (const unsigned __int16 *)&stru_1803474C8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
          (const unsigned __int16 *)&stru_180377018);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
          (const unsigned __int16 *)&stru_180376F58);
      }
      v8[1] = -1;
      winrt::hstring::hstring((winrt::hstring *)&v9, &LocaleName);
      v8[0] = 4;
      Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v10);
      v13 = v8;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
        *Instance,
        &v13);
      if ( v11 )
      {
        std::_Ref_count_base::_Decref(v11);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const unsigned __int16 *)&stru_180375D10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        L"Value");
      tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete((__int64 *)this + 11);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
      break;
  }
}
