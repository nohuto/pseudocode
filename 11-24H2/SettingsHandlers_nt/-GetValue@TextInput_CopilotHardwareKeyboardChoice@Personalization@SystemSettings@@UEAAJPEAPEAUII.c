/*
 * XREFs of ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C5490
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18004211C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18008EB1C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18010AB8C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18010AD34 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE968 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEC30 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BED50 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     SystemSettings::Personalization::GetAppNameFromAumid @ 0x1801C0990 (SystemSettings--Personalization--GetAppNameFromAumid.c)
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1801C1C9C (-GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@S.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801CB918 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x1801E8290 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetValue(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        struct IInspectable **a2)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // ebx
  const wchar_t *v5; // rcx
  wchar_t *v6; // rbx
  wchar_t **v7; // rcx
  __int64 v8; // rcx
  wchar_t **v9; // r8
  const WCHAR *StringRawBuffer; // rax
  unsigned int v11; // r8d
  int v12; // eax
  HSTRING v13; // rcx
  const WCHAR *v14; // rax
  unsigned int v15; // r8d
  int v16; // eax
  volatile signed __int32 *v17; // rbx
  const WCHAR *v18; // rax
  unsigned int v19; // r8d
  int v20; // eax
  volatile signed __int32 *v22; // rbx
  HSTRING v23; // [rsp+20h] [rbp-89h] BYREF
  volatile signed __int32 *v24; // [rsp+28h] [rbp-81h] BYREF
  HSTRING string; // [rsp+30h] [rbp-79h] BYREF
  HSTRING v26; // [rsp+38h] [rbp-71h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v28; // [rsp+48h] [rbp-61h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-59h] BYREF
  void **v30; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v31[48]; // [rsp+68h] [rbp-41h] BYREF
  volatile signed __int32 *v32; // [rsp+98h] [rbp-11h]
  _BYTE v33[16]; // [rsp+A0h] [rbp-9h] BYREF
  wchar_t *String1[3]; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v35; // [rsp+C8h] [rbp+1Fh]
  void *v36[4]; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v24 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::start(
    &v24,
    v33);
  v30 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v31,
    (struct wil::details::IFailureCallback *)&v30,
    0LL,
    1);
  v32 = v24;
  if ( v24 )
    _InterlockedIncrement(v24 + 70);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>((void **)&v24);
  v3 = v32;
  v27 = v32;
  if ( v32 )
    _InterlockedIncrement(v32 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((void **)&v27);
  *a2 = 0LL;
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    String1,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"BrandedKeyChoiceType");
  if ( std::wstring::_Equal(String1, &LocaleName) )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)0x80004005LL);
LABEL_29:
    std::wstring::_Tidy_deallocate((void **)String1);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v30);
    return v4;
  }
  v5 = (const wchar_t *)String1;
  v6 = String1[0];
  if ( v35 > 7 )
    v5 = String1[0];
  if ( wcscmp_0(v5, L"App") )
  {
    v7 = String1;
    if ( v35 > 7 )
      v7 = (wchar_t **)v6;
    if ( wcscmp_0((const wchar_t *)v7, L"AppEnforcedByPolicy") )
    {
      v9 = String1;
      if ( v35 > 7 )
        v9 = (wchar_t **)v6;
      SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
        v8,
        (HSTRING)&string,
        (__int64)v9);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v12 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v11);
      v4 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v12);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        goto LABEL_29;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_23;
    }
  }
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v36,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  SystemSettings::Personalization::GetAppNameFromAumid(&v23, (unsigned __int16 *)v36);
  if ( std::wstring::_Equal(v36, &LocaleName) || (v13 = v23) == 0LL )
  {
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      (__int64)v13,
      (HSTRING)&v26,
      (__int64)L"NoneSelected");
    v18 = WindowsGetStringRawBuffer(v26, 0LL);
    v20 = SystemSettings::DataModel::PropValueHelper::CreateString(v18, a2, v19);
    v4 = v20;
    if ( v20 >= 0 )
    {
      v22 = v32;
      v29 = v32;
      if ( v32 )
        _InterlockedIncrement(v32 + 70);
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v22 + 2));
      *((_BYTE *)v22 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((void **)&v29);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v32 + 2));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v26);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v23);
      std::wstring::_Tidy_deallocate(v36);
      goto LABEL_33;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v26);
LABEL_28:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v23);
    std::wstring::_Tidy_deallocate(v36);
    goto LABEL_29;
  }
  v14 = WindowsGetStringRawBuffer(v23, 0LL);
  v16 = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a2, v15);
  v4 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x794,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_28;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v23);
  std::wstring::_Tidy_deallocate(v36);
LABEL_23:
  v17 = v32;
  v28 = v32;
  if ( v32 )
    _InterlockedIncrement(v32 + 70);
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v17 + 2));
  *((_BYTE *)v17 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((void **)&v28);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v32 + 2));
LABEL_33:
  std::wstring::_Tidy_deallocate((void **)String1);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v30);
  return 0LL;
}
