/*
 * XREFs of ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x180169C10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800F75B8 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18010F31C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x180154DA4 (-complete@-$tip_test@V-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??$_Notify@V_lambda_950760b7249cac711951f9f3128416fa_@@@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_950760b7249cac711951f9f3128416fa_@@@Z @ 0x18015F654 (--$_Notify@V_lambda_950760b7249cac711951f9f3128416fa_@@@-$CSingletonHelper@AEAUCopilotHWKeyNotif.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ @ 0x18016E4A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBu_ea_18016E4A4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ @ 0x18016E55C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NX.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x180191D5C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::HandleNotification(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2)
{
  unsigned int v4; // r8d
  int v5; // eax
  BYTE *v6; // rax
  int v7; // eax
  unsigned int v8; // r8d
  __int64 *Instance; // rax
  SystemSettings::DataModel::CSettingBase *v10; // rsi
  const WCHAR *v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  _DWORD v14[2]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v17; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v19; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_DWORD *)a2 - 1;
  switch ( *(_DWORD *)a2 )
  {
    case 1:
      *((_WORD *)this + 36) = 0;
      v10 = (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208);
      v11 = (const WCHAR *)&stru_1802FDD50;
      break;
    case 2:
      *((_BYTE *)this + 73) = *((_DWORD *)a2 + 1) != -1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const WCHAR *)&stru_1802FDD20,
        0);
      return;
    case 3:
      *((_WORD *)this + 36) = 0;
      v5 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
             (const WCHAR *)L"BrandedKeyChoiceType",
             (BYTE *)L"App");
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v5);
      v6 = (BYTE *)winrt::hstring::c_str((struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *)((char *)a2 + 8));
      v7 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
             (const WCHAR *)L"AppAumid",
             v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7E5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v7);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
      {
        v14[1] = -1;
        winrt::hstring::hstring((winrt::hstring *)&v15, (const unsigned __int16 *)&pszDefault);
        v14[0] = 4;
        Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v16);
        v19 = v14;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::_Notify<_lambda_950760b7249cac711951f9f3128416fa_>(
          *Instance,
          &v19);
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
      }
      v10 = (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *)((char *)this - 208),
        (const WCHAR *)&stru_1802FDD50,
        v8);
      v11 = L"PossibleValues";
      break;
    default:
      return;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, v11, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, L"Value", v12);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, (const WCHAR *)&stru_1802FDD20, v13);
  tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete((__int64 *)this + 11);
}
