/*
 * XREFs of ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C8F00
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180038968 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18003ACD0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18004211C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180073968 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18010AB8C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18010AD34 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z @ 0x1801BC17C (--$CopilotHWKeyValueUpdated@AEAY06$$CBG@PersonalizeSettingsTelemetry@@SAXAEAY06$$CBG@Z.c)
 *     ??$CopilotHWKeyValueUpdated@AEBQEBG@PersonalizeSettingsTelemetry@@SAXAEBQEBG@Z @ 0x1801BC1E8 (--$CopilotHWKeyValueUpdated@AEBQEBG@PersonalizeSettingsTelemetry@@SAXAEBQEBG@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE928 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_retu.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE9A8 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BECA0 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BED00 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEDA0 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x1801C0CA8 (SystemSettings--Personalization--GetAumidForTelemetry.c)
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801C1550 (-GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA-AV-$basic_string@GU-$char_tra.c)
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1801C1C9C (-GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@S.c)
 *     ?Release@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801C7F74 (-Release@-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x1801C84E4 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 *     ?_Tidy@?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x1801CA468 (-_Tidy@-$vector@V-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_poli.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ @ 0x1801CA5D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibil_ea_1801CA5D4.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801CB7DC (-start@-$tip_test@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801CBA50 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801E8290 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x1801EC15C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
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
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  __int64 *Instance; // rax
  volatile signed __int32 *v23; // rbx
  HSTRING *p_stringa; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  volatile signed __int32 *v28; // rbx
  volatile signed __int32 *v29; // rcx
  volatile signed __int32 *v30; // rax
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  __int64 v35; // rcx
  int v36; // eax
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  __int64 *v41; // rax
  volatile signed __int32 *v42; // rbx
  HSTRING v43; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v44; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v45; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING stringa; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v47; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v48[2]; // [rsp+58h] [rbp-A8h] BYREF
  void *v49; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v50[2]; // [rsp+68h] [rbp-98h] BYREF
  void *v51; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v52; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v53; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v54; // [rsp+88h] [rbp-78h] BYREF
  volatile signed __int32 *v55; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *AumidForTelemetry; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v57; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v58; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v59; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v60[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v61; // [rsp+C8h] [rbp-38h] BYREF
  void **v62; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v63[48]; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v64; // [rsp+108h] [rbp+8h]
  _BYTE v65[8]; // [rsp+110h] [rbp+10h] BYREF
  std::_Ref_count_base *v66; // [rsp+118h] [rbp+18h]
  _BYTE v67[8]; // [rsp+120h] [rbp+20h] BYREF
  std::_Ref_count_base *v68; // [rsp+128h] [rbp+28h]
  void **v69; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v70[48]; // [rsp+138h] [rbp+38h] BYREF
  volatile signed __int32 *v71; // [rsp+168h] [rbp+68h]
  _BYTE v72[24]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v73[16]; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v74[16]; // [rsp+198h] [rbp+98h] BYREF
  void *v75[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  void *v76[4]; // [rsp+1C8h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v45 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::start(
    &v45,
    v73);
  v62 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v63,
    (struct wil::details::IFailureCallback *)&v62,
    0LL,
    1);
  v64 = v45;
  if ( v45 )
    _InterlockedIncrement(v45 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>((void **)&v45);
  v4 = v64;
  v52 = v64;
  if ( v64 )
    _InterlockedIncrement(v64 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v52);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    v60[0] = L"ContextMenu";
    v60[1] = L"RightControl";
    v7 = (char *)v60;
    do
    {
      v8 = *(const WCHAR **)v7;
      v53 = v8;
      SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
        v6,
        (HSTRING)&stringa,
        (__int64)v8);
      v9 = WindowsGetStringRawBuffer(stringa, 0LL);
      if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
      {
        PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const * const &>(&v53);
        v18 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                (const WCHAR *)L"BrandedKeyChoiceType",
                (const BYTE *)v8);
        v16 = v18;
        if ( v18 >= 0 )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const WCHAR *)&stru_1803474C8,
            v19);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const WCHAR *)&stru_180377018,
            v20);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const WCHAR *)&stru_180376F58,
            v21);
          v48[0] = 0;
          v48[1] = -1;
          winrt::hstring::hstring((winrt::hstring *)&v49, (const unsigned __int16 *)&LocaleName);
          v48[0] = 4;
          Instance = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v65);
          v54 = v48;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
            *Instance,
            &v54);
          if ( v66 )
            std::_Ref_count_base::_Decref(v66);
          v23 = v64;
          v55 = v64;
          if ( v64 )
            _InterlockedIncrement(v64 + 70);
          tip2::details::shared_data<1,0,0>::begin_update((__int64)(v23 + 2));
          *((_BYTE *)v23 + 272) = 0;
          tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v55);
          tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v64 + 2));
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v49);
          v16 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83C,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v18);
        }
        p_stringa = &stringa;
LABEL_43:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(p_stringa);
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v62);
        return v16;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&stringa);
      v7 += 8;
    }
    while ( v7 != &v61 );
  }
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
    v6,
    (HSTRING)&v43,
    (__int64)L"Custom");
  v11 = (__int64 *)off_180315460;
  do
  {
    v12 = (const BYTE *)*v11;
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      v10,
      (HSTRING)&v44,
      *v11);
    v13 = WindowsGetStringRawBuffer(v44, 0LL);
    if ( CompareStringOrdinal(v13, -1, StringRawBuffer, -1, 1) == 2 )
    {
      if ( !wcscmp_0((const wchar_t *)v12, (const wchar_t *)L"Custom") )
      {
        v47 = 0LL;
        tip2::tip_test<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::start(
          &v47,
          v74);
        v69 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v70,
          (struct wil::details::IFailureCallback *)&v69,
          0LL,
          1);
        v71 = v47;
        if ( v47 )
          _InterlockedIncrement(v47 + 70);
        wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>((void **)&v47);
        v29 = this[37];
        v30 = v71;
        this[37] = v71;
        if ( v30 )
          _InterlockedIncrement(v30 + 70);
        if ( v29 )
          tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v29);
        tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>>((__int64)&v69);
        *((_BYTE *)this + 280) = 1;
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList(
          (__int64)this,
          (__int64)v72);
        std::vector<wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>>::_Tidy(v72);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)&stru_180375D10,
          v31);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)&stru_180375CE0,
          v32);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)&stru_180375D48,
          v33);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)&stru_180375C50,
          v34);
      }
      else if ( !wcscmp_0((const wchar_t *)v12, L"Search") )
      {
        PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const (&)[7]>(v35);
        v36 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                (const WCHAR *)L"BrandedKeyChoiceType",
                v12);
        v16 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x87E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v36);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v44);
          goto LABEL_42;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const WCHAR *)&stru_1803474C8,
            v38);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const WCHAR *)&stru_180377018,
            v39);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (SystemSettings::DataModel::CSettingBase *)this,
            (const WCHAR *)&stru_180376F58,
            v40);
        }
        v50[0] = 0;
        v50[1] = -1;
        winrt::hstring::hstring((winrt::hstring *)&v51, (const unsigned __int16 *)&LocaleName);
        v50[0] = 4;
        v41 = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v67);
        v58 = v50;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
          *v41,
          &v58);
        if ( v68 )
          std::_Ref_count_base::_Decref(v68);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v51);
      }
      v42 = v64;
      v59 = v64;
      if ( v64 )
        _InterlockedIncrement(v64 + 70);
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v42 + 2));
      *((_BYTE *)v42 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v59);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v64 + 2));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v44);
      goto LABEL_52;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v44);
    ++v11;
  }
  while ( v11 != (__int64 *)`Feature_62597497::GetPath'::`2'::parts );
  v14 = CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy(v76)[2] != 0LL;
  std::wstring::_Tidy_deallocate(v76);
  if ( !v14 )
  {
    v15 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
            (const WCHAR *)L"BrandedKeyChoiceType",
            (const BYTE *)L"App");
    v16 = v15;
    if ( v15 >= 0 )
      goto LABEL_26;
    v17 = 2204LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v15);
LABEL_42:
    p_stringa = &v43;
    goto LABEL_43;
  }
  v15 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
          (const WCHAR *)L"BrandedKeyChoiceType",
          (const BYTE *)L"AppEnforcedByPolicy");
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 2198LL;
    goto LABEL_15;
  }
LABEL_26:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_1803474C8,
      v25);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_180377018,
      v26);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_180376F58,
      v27);
  }
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v75,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  AumidForTelemetry = SystemSettings::Personalization::GetAumidForTelemetry((const unsigned __int16 *)v75);
  PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const * const &>((const WCHAR **)&AumidForTelemetry);
  v28 = v64;
  v57 = v64;
  if ( v64 )
    _InterlockedIncrement(v64 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v28 + 2));
  *((_BYTE *)v28 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((void **)&v57);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v64 + 2));
  std::wstring::_Tidy_deallocate(v75);
LABEL_52:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v43);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>((__int64)&v62);
  return 0LL;
}
