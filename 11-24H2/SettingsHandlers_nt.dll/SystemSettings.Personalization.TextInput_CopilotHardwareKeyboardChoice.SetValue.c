/*
 * XREFs of ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z
 *     ??$CopilotHWKeyValueUpdated@AEBQEBG@PersonalizeSettingsTelemetry@@SAXAEBQEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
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

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue(
        volatile signed __int32 **this,
        HSTRING string)
{
  volatile signed __int32 *v4; // rbx
  const WCHAR *StringRawBuffer; // r14
  __int64 v6; // rcx
  char *v7; // rbx
  const WCHAR *v8; // rsi
  const WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rbx
  const BYTE *v12; // rsi
  const WCHAR *v13; // rax
  bool v14; // bl
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // eax
  __int64 *Instance; // rax
  volatile signed __int32 *v20; // rbx
  HSTRING *p_stringa; // rcx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rcx
  volatile signed __int32 *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 *v28; // rax
  volatile signed __int32 *v29; // rbx
  HSTRING v30; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v31; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v32; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING stringa; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v34; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v36; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v37[2]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v38; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v39; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v40; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v41; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v42; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *AumidForTelemetry; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v44; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v45; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v46; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v47[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v48; // [rsp+C8h] [rbp-38h] BYREF
  void **v49; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v50[48]; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v51; // [rsp+108h] [rbp+8h]
  RTL_SRWLOCK v52; // [rsp+110h] [rbp+10h] BYREF
  std::_Ref_count_base *v53; // [rsp+118h] [rbp+18h]
  RTL_SRWLOCK v54; // [rsp+120h] [rbp+20h] BYREF
  std::_Ref_count_base *v55; // [rsp+128h] [rbp+28h]
  void **v56; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v57[48]; // [rsp+138h] [rbp+38h] BYREF
  volatile signed __int32 *v58; // [rsp+168h] [rbp+68h]
  _BYTE v59[24]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v60; // [rsp+188h] [rbp+88h] BYREF
  __int128 v61; // [rsp+198h] [rbp+98h] BYREF
  void *v62[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  void *v63[4]; // [rsp+1C8h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v32 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::start(
    &v32,
    &v60);
  v49 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v50,
    (struct wil::details::IFailureCallback *)&v49,
    0LL,
    1);
  v51 = v32;
  if ( v32 )
  {
    _InterlockedIncrement(v32 + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>(&v32);
  v4 = v51;
  v39 = v51;
  if ( v51 )
  {
    _InterlockedIncrement(v51 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v39);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    v47[0] = L"ContextMenu";
    v47[1] = L"RightControl";
    v7 = (char *)v47;
    do
    {
      v8 = *(const WCHAR **)v7;
      v40 = v8;
      SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
        v6,
        (HSTRING)&stringa,
        (__int64)v8);
      v9 = WindowsGetStringRawBuffer(stringa, 0LL);
      if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
      {
        PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const * const &>(&v40);
        v18 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                L"BrandedKeyChoiceType",
                (const BYTE *)v8);
        v16 = v18;
        if ( v18 >= 0 )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const unsigned __int16 *)&stru_1803474C8);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const unsigned __int16 *)&stru_180377018);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const unsigned __int16 *)&stru_180376F58);
          v35[0] = 0;
          v35[1] = -1;
          winrt::hstring::hstring((winrt::hstring *)&v36, &LocaleName);
          v35[0] = 4;
          Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v52);
          v41 = v35;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
            *Instance,
            &v41);
          if ( v53 )
          {
            std::_Ref_count_base::_Decref(v53);
          }
          v20 = v51;
          v42 = v51;
          if ( v51 )
          {
            _InterlockedIncrement(v51 + 70);
          }
          tip2::details::shared_data<1,0,0>::begin_update((__int64)(v20 + 2));
          *((_BYTE *)v20 + 272) = 0;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v42);
          tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v51 + 2));
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
          v16 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2108LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v18);
        }
        p_stringa = &stringa;
LABEL_43:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(p_stringa);
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v49);
        return v16;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&stringa);
      v7 += 8;
    }
    while ( v7 != &v48 );
  }
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
    v6,
    (HSTRING)&v30,
    (__int64)L"Custom");
  v11 = (__int64 *)off_180315460;
  do
  {
    v12 = (const BYTE *)*v11;
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      v10,
      (HSTRING)&v31,
      *v11);
    v13 = WindowsGetStringRawBuffer(v31, 0LL);
    if ( CompareStringOrdinal(v13, -1, StringRawBuffer, -1, 1) == 2 )
    {
      if ( !wcscmp_0((const wchar_t *)v12, L"Custom") )
      {
        v34 = 0LL;
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::start(
          (__int64 *)&v34,
          &v61);
        v56 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v57,
          (struct wil::details::IFailureCallback *)&v56,
          0LL,
          1);
        v58 = v34;
        if ( v34 )
        {
          _InterlockedIncrement(v34 + 70);
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>(&v34);
        v23 = this[37];
        v24 = v58;
        this[37] = v58;
        if ( v24 )
        {
          _InterlockedIncrement(v24 + 70);
        }
        if ( v23 )
        {
          tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v23);
        }
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>((__int64)&v56);
        *((_BYTE *)this + 280) = 1;
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList(
          (__int64)this,
          (__int64)v59);
        std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy((__int64)v59);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const unsigned __int16 *)&stru_180375D10);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const unsigned __int16 *)&stru_180375CE0);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const unsigned __int16 *)&stru_180375D48);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const unsigned __int16 *)&stru_180375C50);
      }
      else if ( !wcscmp_0((const wchar_t *)v12, L"Search") )
      {
        PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const (&)[7]>(v25);
        v26 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                L"BrandedKeyChoiceType",
                v12);
        v16 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2174LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v26);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v31);
          goto LABEL_42;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const unsigned __int16 *)&stru_1803474C8);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const unsigned __int16 *)&stru_180377018);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const unsigned __int16 *)&stru_180376F58);
        }
        v37[0] = 0;
        v37[1] = -1;
        winrt::hstring::hstring((winrt::hstring *)&v38, &LocaleName);
        v37[0] = 4;
        v28 = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v54);
        v45 = v37;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          *v28,
          &v45);
        if ( v55 )
        {
          std::_Ref_count_base::_Decref(v55);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
      }
      v29 = v51;
      v46 = v51;
      if ( v51 )
      {
        _InterlockedIncrement(v51 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v29 + 2));
      *((_BYTE *)v29 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v46);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v51 + 2));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v31);
      goto LABEL_52;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v31);
    ++v11;
  }
  while ( v11 != (__int64 *)`Feature_62597497::GetPath'::`2'::parts );
  v14 = CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy(v63)[2] != 0LL;
  std::wstring::_Tidy_deallocate(v63);
  if ( !v14 )
  {
    v15 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
            L"BrandedKeyChoiceType",
            (const BYTE *)L"App");
    v16 = v15;
    if ( v15 >= 0 )
    {
      goto LABEL_26;
    }
    v17 = 2204LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v15);
LABEL_42:
    p_stringa = &v30;
    goto LABEL_43;
  }
  v15 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
          L"BrandedKeyChoiceType",
          (const BYTE *)L"AppEnforcedByPolicy");
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 2198LL;
    goto LABEL_15;
  }
LABEL_26:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const unsigned __int16 *)&stru_1803474C8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const unsigned __int16 *)&stru_180377018);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const unsigned __int16 *)&stru_180376F58);
  }
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v62,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  AumidForTelemetry = SystemSettings::Personalization::GetAumidForTelemetry((const unsigned __int16 *)v62);
  PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const * const &>(&AumidForTelemetry);
  v22 = v51;
  v44 = v51;
  if ( v51 )
  {
    _InterlockedIncrement(v51 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v22 + 2));
  *((_BYTE *)v22 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(&v44);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v51 + 2));
  std::wstring::_Tidy_deallocate(v62);
LABEL_52:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v30);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v49);
  return 0LL;
}
