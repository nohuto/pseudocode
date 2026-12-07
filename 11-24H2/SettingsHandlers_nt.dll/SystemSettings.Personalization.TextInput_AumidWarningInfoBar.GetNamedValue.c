/*
 * XREFs of ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     SystemSettings::Personalization::GetAppNameFromAumid
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::GetNamedValue(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  char v7; // r14
  const unsigned __int16 *v8; // r8
  int Boolean; // edi
  __int64 v10; // rdx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  char v14; // di
  int v15; // eax
  int v16; // edi
  HSTRING v17; // [rsp+20h] [rbp-50h] BYREF
  wchar_t *String1[3]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-30h]
  void *v20[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = 0;
  v7 = 0;
  LODWORD(v17) = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180377740, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v10 = 2483LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    *((_BYTE *)this + 240) = 0;
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      String1,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    v12 = (const wchar_t *)String1;
    if ( v19 > 7 )
    {
      v12 = String1[0];
    }
    if ( wcscmp_0(v12, L"App") )
    {
      v13 = (const wchar_t *)String1;
      if ( v19 > 7 )
      {
        v13 = String1[0];
      }
      if ( wcscmp_0(v13, L"AppEnforcedByPolicy") )
      {
        goto LABEL_19;
      }
    }
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      v20,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"AppAumid");
    if ( std::wstring::_Equal(v20, &LocaleName)
      || (v7 = 2, v14 = 0, !*SystemSettings::Personalization::GetAppNameFromAumid(&v17, (unsigned __int16 *)v20)) )
    {
      v14 = 1;
    }
    if ( (v7 & 2) != 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v17);
    }
    if ( v14 )
    {
      v15 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2532LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate(v20);
        v6 = v16;
LABEL_19:
        std::wstring::_Tidy_deallocate((void **)String1);
        return v6;
      }
      *((_BYTE *)this + 240) = 1;
    }
    std::wstring::_Tidy_deallocate(v20);
    std::wstring::_Tidy_deallocate((void **)String1);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180377728, v8) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v10 = 2540LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
