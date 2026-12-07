/*
 * XREFs of ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ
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
  unsigned __int16 v20[16]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = 0;
  v7 = 0;
  LODWORD(v17) = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEC68, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v10 = 2373LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 240) = 0;
    }
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      String1,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    v12 = (const wchar_t *)String1;
    if ( v19 >= 8 )
    {
      v12 = String1[0];
    }
    if ( wcscmp_0(v12, L"App") )
    {
      v13 = (const wchar_t *)String1;
      if ( v19 >= 8 )
      {
        v13 = String1[0];
      }
      if ( wcscmp_0(v13, L"AppEnforcedByPolicy") )
      {
        goto LABEL_21;
      }
    }
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      v20,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"AppAumid");
    if ( std::wstring::_Equal(v20, &pszDefault)
      || (v7 = 1, v14 = 0, !*SystemSettings::Personalization::GetAppNameFromAumid(&v17, v20)) )
    {
      v14 = 1;
    }
    if ( (v7 & 1) != 0 )
    {
      Windows::Internal::String::~String(&v17);
    }
    if ( v14 )
    {
      v15 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2392LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v20);
        v6 = v16;
LABEL_21:
        std::wstring::_Tidy_deallocate((__int64)String1);
        return v6;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
      {
        *((_BYTE *)this + 240) = 1;
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)String1);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEBD0, v8) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v10 = 2402LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
