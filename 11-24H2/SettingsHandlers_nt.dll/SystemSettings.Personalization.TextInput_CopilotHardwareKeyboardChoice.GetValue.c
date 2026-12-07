/*
 * XREFs of ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::GetAppNameFromAumid
 *     wcscmp_0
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
  const unsigned __int16 *StringRawBuffer; // rax
  int v11; // eax
  HSTRING v12; // rcx
  const unsigned __int16 *v13; // rax
  int v14; // eax
  volatile signed __int32 *v15; // rbx
  const unsigned __int16 *v16; // rax
  int v17; // eax
  volatile signed __int32 *v19; // rbx
  HSTRING v20; // [rsp+20h] [rbp-89h] BYREF
  volatile signed __int32 *v21; // [rsp+28h] [rbp-81h] BYREF
  HSTRING string; // [rsp+30h] [rbp-79h] BYREF
  HSTRING v23; // [rsp+38h] [rbp-71h] BYREF
  volatile signed __int32 *v24; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-61h] BYREF
  volatile signed __int32 *v26; // [rsp+50h] [rbp-59h] BYREF
  void **v27; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v28[48]; // [rsp+68h] [rbp-41h] BYREF
  volatile signed __int32 *v29; // [rsp+98h] [rbp-11h]
  __int128 v30; // [rsp+A0h] [rbp-9h] BYREF
  wchar_t *String1[3]; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v32; // [rsp+C8h] [rbp+1Fh]
  void *v33[4]; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v21 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::start(
    &v21,
    &v30);
  v27 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&v27,
    0LL,
    1);
  v29 = v21;
  if ( v21 )
  {
    _InterlockedIncrement(v21 + 70);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>,wil::err_returncode_policy>(&v21);
  v3 = v29;
  v24 = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>(&v24);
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
      1919LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)0x80004005LL);
LABEL_29:
    std::wstring::_Tidy_deallocate((void **)String1);
    tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v27);
    return v4;
  }
  v5 = (const wchar_t *)String1;
  v6 = String1[0];
  if ( v32 > 7 )
  {
    v5 = String1[0];
  }
  if ( wcscmp_0(v5, L"App") )
  {
    v7 = String1;
    if ( v32 > 7 )
    {
      v7 = (wchar_t **)v6;
    }
    if ( wcscmp_0((const wchar_t *)v7, L"AppEnforcedByPolicy") )
    {
      v9 = String1;
      if ( v32 > 7 )
      {
        v9 = (wchar_t **)v6;
      }
      SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
        v8,
        (HSTRING)&string,
        (__int64)v9);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
      v4 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1953LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v11);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        goto LABEL_29;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_23;
    }
  }
  SystemSettings::Personalization::GetRegistryKeyStringValue(
    v33,
    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
    L"AppAumid");
  SystemSettings::Personalization::GetAppNameFromAumid(&v20, (unsigned __int16 *)v33);
  if ( std::wstring::_Equal(v33, &LocaleName) || (v12 = v20) == 0LL )
  {
    SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
      (__int64)v12,
      (HSTRING)&v23,
      (__int64)L"NoneSelected");
    v16 = WindowsGetStringRawBuffer(v23, 0LL);
    v17 = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a2);
    v4 = v17;
    if ( v17 >= 0 )
    {
      v19 = v29;
      v26 = v29;
      if ( v29 )
      {
        _InterlockedIncrement(v29 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v19 + 2));
      *((_BYTE *)v19 + 272) = 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>(&v26);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v29 + 2));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v23);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v20);
      std::wstring::_Tidy_deallocate(v33);
      goto LABEL_33;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1932LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v23);
LABEL_28:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v20);
    std::wstring::_Tidy_deallocate(v33);
    goto LABEL_29;
  }
  v13 = WindowsGetStringRawBuffer(v20, 0LL);
  v14 = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a2);
  v4 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1940LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_28;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v20);
  std::wstring::_Tidy_deallocate(v33);
LABEL_23:
  v15 = v29;
  v25 = v29;
  if ( v29 )
  {
    _InterlockedIncrement(v29 + 70);
  }
  tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
  *((_BYTE *)v15 + 272) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>(&v25);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v29 + 2));
LABEL_33:
  std::wstring::_Tidy_deallocate((void **)String1);
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyGetValueTest,_tip_CopilotHardwareKeyGetValueTest>>((__int64)&v27);
  return 0LL;
}
