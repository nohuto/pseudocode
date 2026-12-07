/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  char IsEnabled; // al
  int v5; // ecx
  SystemSettings::DataModel *BrailleFodFriendlyErrorResourceId; // rax
  struct IInspectable **v7; // r8
  int ResourceStringValue; // eax
  const char *v9; // r9
  __int64 result; // rax
  const unsigned __int16 *v11; // rcx
  int String; // eax
  wchar_t *v13; // rdx
  const unsigned __int16 *v14; // rcx
  int v15; // eax
  int v16; // [rsp+20h] [rbp-78h]
  void *v17[4]; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int16 *v18[4]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 *v19[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    *a2 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    v5 = *((_DWORD *)this + 64);
    if ( IsEnabled )
    {
      if ( v5 == 1 )
      {
        BrailleFodFriendlyErrorResourceId = (SystemSettings::DataModel *)anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId(*((_DWORD *)this + 63));
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                BrailleFodFriendlyErrorResourceId,
                                a2,
                                v7);
        if ( ResourceStringValue < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2500LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)ResourceStringValue,
            v16);
        }
        result = 0LL;
      }
      else
      {
        std::wstring::wstring(v17, L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
        anonymous_namespace_::GetErrorMessageWithResourcePrefix(
          v18,
          *((_DWORD *)this + 63),
          (SystemSettings::DataModel *)v17);
        std::wstring::_Tidy_deallocate(v17);
        v11 = (const unsigned __int16 *)v18;
        if ( v18[3] > (unsigned __int16 *)7 )
        {
          v11 = v18[0];
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a2);
        if ( String < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2505LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)String,
            v16);
        }
        std::wstring::_Tidy_deallocate((void **)v18);
        result = 0LL;
      }
    }
    else
    {
      v13 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
      if ( v5 != 1 )
      {
        v13 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
      }
      std::wstring::wstring(v17, v13);
      anonymous_namespace_::GetErrorMessageWithResourcePrefix(
        v19,
        *((_DWORD *)this + 63),
        (SystemSettings::DataModel *)v17);
      std::wstring::_Tidy_deallocate(v17);
      v14 = (const unsigned __int16 *)v19;
      if ( v19[3] > (unsigned __int16 *)7 )
      {
        v14 = v19[0];
      }
      v15 = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a2);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2515LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v15,
          v16);
      }
      std::wstring::_Tidy_deallocate((void **)v19);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D7,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v9);
  }
  return result;
}
