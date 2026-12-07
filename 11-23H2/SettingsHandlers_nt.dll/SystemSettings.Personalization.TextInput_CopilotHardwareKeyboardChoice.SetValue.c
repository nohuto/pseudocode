/*
 * XREFs of ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_950760b7249cac711951f9f3128416fa_@@@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_950760b7249cac711951f9f3128416fa_@@@Z
 *     ??$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID51025379@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Release@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::GetAumidForTelemetry
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        HSTRING string)
{
  volatile signed __int32 *v4; // rdi
  const WCHAR *StringRawBuffer; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rdi
  BYTE *v9; // rsi
  const WCHAR *v10; // rax
  bool v11; // bl
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rcx
  volatile signed __int32 *v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 *Instance; // rax
  volatile signed __int32 *v22; // rbx
  HSTRING stringa; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v24; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v25; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v26; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v28; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v29; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *AumidForTelemetry; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v31; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v32; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v33; // [rsp+80h] [rbp-80h] BYREF
  void **v34; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v35[40]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v36; // [rsp+B8h] [rbp-48h]
  RTL_SRWLOCK v37; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v38; // [rsp+C8h] [rbp-38h]
  void **v39; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v40[40]; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v41; // [rsp+100h] [rbp+0h]
  _BYTE v42[24]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v43; // [rsp+120h] [rbp+20h] BYREF
  __int128 v44; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v45[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v46[32]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v24 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::start(
    &v24,
    &v43);
  v34 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v35,
    (struct wil::details::IFailureCallback *)&v34,
    0LL,
    1);
  v36 = v24;
  if ( v24 )
  {
    _InterlockedIncrement(v24 + 68);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>(&v24);
  v4 = v36;
  v29 = v36;
  if ( v36 )
  {
    _InterlockedIncrement(v36 + 68);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 264) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v29);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
    v6,
    (HSTRING)&v26,
    (__int64)L"Custom");
  v8 = (__int64 *)off_1802AFBB8;
  do
  {
    v9 = (BYTE *)*v8;
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      v7,
      (HSTRING)&stringa,
      *v8);
    v10 = WindowsGetStringRawBuffer(stringa, 0LL);
    if ( CompareStringOrdinal(v10, -1, StringRawBuffer, -1, 1) == 2 )
    {
      if ( !wcscmp_0((const wchar_t *)v9, L"Custom") )
      {
        v25 = 0LL;
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::start(
          (__int64 *)&v25,
          &v44);
        v39 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v40,
          (struct wil::details::IFailureCallback *)&v39,
          0LL,
          1);
        v41 = v25;
        if ( v25 )
        {
          _InterlockedIncrement(v25 + 68);
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>(&v25);
        v16 = (volatile signed __int32 *)*((_QWORD *)this + 37);
        v17 = v41;
        *((_QWORD *)this + 37) = v41;
        if ( v17 )
        {
          _InterlockedIncrement(v17 + 68);
        }
        if ( v16 )
        {
          tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v16);
        }
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>((__int64)&v39);
        *((_BYTE *)this + 280) = 1;
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList(
          (__int64)this,
          (__int64)v42);
        std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy((__int64)v42);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FDD50);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FDCB0);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FDD20);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FDDF0);
        }
      }
      else if ( !wcscmp_0((const wchar_t *)v9, L"Search") )
      {
        PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const (&)[7]>(v18);
        v19 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                L"BrandedKeyChoiceType",
                v9);
        v13 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1933LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v19);
          Windows::Internal::String::~String(&stringa);
          goto LABEL_35;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
        {
          v27[0] = 0;
          v27[1] = -1;
          winrt::hstring::hstring((winrt::hstring *)&v28, &pszDefault);
          v27[0] = 4;
          Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v37);
          v32 = v27;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::_Notify<_lambda_950760b7249cac711951f9f3128416fa_>(
            *Instance,
            &v32);
          if ( v38 )
          {
            std::_Ref_count_base::_Decref(v38);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
        }
      }
      v22 = v36;
      v33 = v36;
      if ( v36 )
      {
        _InterlockedIncrement(v36 + 68);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v22 + 2));
      *((_BYTE *)v22 + 264) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v33);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v36 + 2));
      Windows::Internal::String::~String(&stringa);
      goto LABEL_43;
    }
    Windows::Internal::String::~String(&stringa);
    ++v8;
  }
  while ( v8 != (__int64 *)&off_1802AFBC8 );
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID51025379>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID51025379>::GetImpl'::`2'::impl) )
  {
    if ( *((_QWORD *)this + 33) )
    {
      v12 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
              L"BrandedKeyChoiceType",
              (BYTE *)L"AppEnforcedByPolicy");
      v13 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_20;
      }
      v14 = 1968LL;
    }
    else
    {
      v12 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
              L"BrandedKeyChoiceType",
              (BYTE *)L"App");
      v13 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_20;
      }
      v14 = 1974LL;
    }
    goto LABEL_12;
  }
  v11 = *(_QWORD *)(CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy((__int64)v46) + 16) != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v46);
  if ( !v11 )
  {
    v12 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
            L"BrandedKeyChoiceType",
            (BYTE *)L"App");
    v13 = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_20;
    }
    v14 = 1960LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v12);
LABEL_35:
    Windows::Internal::String::~String(&v26);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v34);
    return v13;
  }
  v12 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
          L"BrandedKeyChoiceType",
          (BYTE *)L"AppEnforcedByPolicy");
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1954LL;
    goto LABEL_12;
  }
LABEL_20:
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v45,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  AumidForTelemetry = SystemSettings::Personalization::GetAumidForTelemetry(v45);
  PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((__int64 *)&AumidForTelemetry);
  v15 = v36;
  v31 = v36;
  if ( v36 )
  {
    _InterlockedIncrement(v36 + 68);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
  *((_BYTE *)v15 + 264) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v31);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v36 + 2));
  std::wstring::_Tidy_deallocate((__int64)v45);
LABEL_43:
  Windows::Internal::String::~String(&v26);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v34);
  return 0LL;
}
