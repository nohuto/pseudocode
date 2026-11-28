/*
 * XREFs of ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016D0D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800B06F8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800F75B8 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18010F31C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1801544D8 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180154F18 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z @ 0x18015E6B4 (--$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z.c)
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18015E720 (--$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$_Notify@V_lambda_950760b7249cac711951f9f3128416fa_@@@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_950760b7249cac711951f9f3128416fa_@@@Z @ 0x18015F654 (--$_Notify@V_lambda_950760b7249cac711951f9f3128416fa_@@@-$CSingletonHelper@AEAUCopilotHWKeyNotif.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18016149C (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_retu.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18016151C (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18016173C (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18016179C (--1-$test_watcher@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18016183C (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x1801643CC (SystemSettings--Personalization--GetAumidForTelemetry.c)
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180165350 (-GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA-AV-$basic_string@GU-$char_tra.c)
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x18016644C (-GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@S.c)
 *     ?Release@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ @ 0x18016BD48 (-Release@-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x18016C784 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x18016E3A4 (-_Tidy@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_poli.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ @ 0x18016E4A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBu_ea_18016E4A4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID51025379@@@details@wil@@QEAA_NXZ @ 0x18016E4E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID51025379@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ @ 0x18016E55C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NX.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18016F7E0 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18016FA54 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x180191D5C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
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
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  __int64 v22; // rcx
  int v23; // eax
  __int64 *Instance; // rax
  volatile signed __int32 *v26; // rbx
  HSTRING stringa; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v28; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v29; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v30; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v32; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v33; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *AumidForTelemetry; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v35; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v36; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v37; // [rsp+80h] [rbp-80h] BYREF
  void **v38; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v39[40]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[8]; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v42; // [rsp+C8h] [rbp-38h]
  void **v43; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v44[40]; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v45; // [rsp+100h] [rbp+0h]
  _QWORD v46[3]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v47[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v48[16]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v49[16]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v50[4]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v28 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::start(
    &v28,
    v47);
  v38 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v39,
    (struct wil::details::IFailureCallback *)&v38,
    0LL,
    1);
  v40 = v28;
  if ( v28 )
    _InterlockedIncrement(v28 + 68);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>((void **)&v28);
  v4 = v40;
  v33 = v40;
  if ( v40 )
    _InterlockedIncrement(v40 + 68);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 264) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v33);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
    v6,
    (HSTRING)&v30,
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
      if ( !wcscmp_0((const wchar_t *)v9, (const wchar_t *)L"Custom") )
      {
        v29 = 0LL;
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::start(
          &v29,
          v48);
        v43 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v44,
          (struct wil::details::IFailureCallback *)&v43,
          0LL,
          1);
        v45 = v29;
        if ( v29 )
          _InterlockedIncrement(v29 + 68);
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>((void **)&v29);
        v16 = (volatile signed __int32 *)*((_QWORD *)this + 37);
        v17 = v45;
        *((_QWORD *)this + 37) = v45;
        if ( v17 )
          _InterlockedIncrement(v17 + 68);
        if ( v16 )
          tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v16);
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>((__int64)&v43);
        *((_BYTE *)this + 280) = 1;
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList((__int64)this, v46);
        std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy(v46);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FDD50, v18);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FDCB0, v19);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FDD20, v20);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FDDF0, v21);
        }
      }
      else if ( !wcscmp_0((const wchar_t *)v9, L"Search") )
      {
        PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const (&)[7]>(v22);
        v23 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                (const WCHAR *)L"BrandedKeyChoiceType",
                v9);
        v13 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x78D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v23);
          Windows::Internal::String::~String(&stringa);
          goto LABEL_35;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
        {
          v31[0] = 0;
          v31[1] = -1;
          winrt::hstring::hstring((winrt::hstring *)&v32, (const unsigned __int16 *)&pszDefault);
          v31[0] = 4;
          Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v41);
          v36 = v31;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::_Notify<_lambda_950760b7249cac711951f9f3128416fa_>(
            *Instance,
            &v36);
          if ( v42 )
            std::_Ref_count_base::_Decref(v42);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
        }
      }
      v26 = v40;
      v37 = v40;
      if ( v40 )
        _InterlockedIncrement(v40 + 68);
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v26 + 2));
      *((_BYTE *)v26 + 264) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v37);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v40 + 2));
      Windows::Internal::String::~String(&stringa);
      goto LABEL_43;
    }
    Windows::Internal::String::~String(&stringa);
    ++v8;
  }
  while ( v8 != (__int64 *)&off_1802AFBC8 );
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID51025379>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID51025379>::GetImpl'::`2'::impl) )
  {
    if ( *((_QWORD *)this + 33) )
    {
      v12 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
              (const WCHAR *)L"BrandedKeyChoiceType",
              (BYTE *)L"AppEnforcedByPolicy");
      v13 = v12;
      if ( v12 >= 0 )
        goto LABEL_20;
      v14 = 1968LL;
    }
    else
    {
      v12 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
              (const WCHAR *)L"BrandedKeyChoiceType",
              (BYTE *)L"App");
      v13 = v12;
      if ( v12 >= 0 )
        goto LABEL_20;
      v14 = 1974LL;
    }
    goto LABEL_12;
  }
  v11 = CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy(v50)[2] != 0LL;
  std::wstring::_Tidy_deallocate((__int64)v50);
  if ( !v11 )
  {
    v12 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
            (const WCHAR *)L"BrandedKeyChoiceType",
            (BYTE *)L"App");
    v13 = v12;
    if ( v12 >= 0 )
      goto LABEL_20;
    v14 = 1960LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v12);
LABEL_35:
    Windows::Internal::String::~String(&v30);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v38);
    return v13;
  }
  v12 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
          (const WCHAR *)L"BrandedKeyChoiceType",
          (BYTE *)L"AppEnforcedByPolicy");
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1954LL;
    goto LABEL_12;
  }
LABEL_20:
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v49,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  AumidForTelemetry = SystemSettings::Personalization::GetAumidForTelemetry(v49);
  PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((__int64 *)&AumidForTelemetry);
  v15 = v40;
  v35 = v40;
  if ( v40 )
    _InterlockedIncrement(v40 + 68);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
  *((_BYTE *)v15 + 264) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v35);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v40 + 2));
  std::wstring::_Tidy_deallocate((__int64)v49);
LABEL_43:
  Windows::Internal::String::~String(&v30);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v38);
  return 0LL;
}
