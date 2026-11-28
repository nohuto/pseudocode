/*
 * XREFs of ?GetNamedValue@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     SystemSettings::Personalization::GetAppNameFromAumid @ 0x180163F9C (SystemSettings--Personalization--GetAppNameFromAumid.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ @ 0x18016E4A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBu_ea_18016E4A4.c)
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z @ 0x18018DB80 (-GetRegistryKeyStringValue@Personalization@SystemSettings@@YA-AV-$basic_string@GU-$char_traits@G.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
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
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
      *((_BYTE *)this + 240) = 0;
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      String1,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    v12 = (const wchar_t *)String1;
    if ( v19 >= 8 )
      v12 = String1[0];
    if ( wcscmp_0(v12, L"App") )
    {
      v13 = (const wchar_t *)String1;
      if ( v19 >= 8 )
        v13 = String1[0];
      if ( wcscmp_0(v13, L"AppEnforcedByPolicy") )
        goto LABEL_21;
    }
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      v20,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"AppAumid");
    if ( std::wstring::_Equal(v20, (__int64)&pszDefault)
      || (v7 = 1, v14 = 0, !*SystemSettings::Personalization::GetAppNameFromAumid(&v17, v20)) )
    {
      v14 = 1;
    }
    if ( (v7 & 1) != 0 )
      Windows::Internal::String::~String(&v17);
    if ( v14 )
    {
      v15 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x958,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v20);
        v6 = v16;
LABEL_21:
        std::wstring::_Tidy_deallocate((__int64)String1);
        return v6;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
        *((_BYTE *)this + 240) = 1;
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
