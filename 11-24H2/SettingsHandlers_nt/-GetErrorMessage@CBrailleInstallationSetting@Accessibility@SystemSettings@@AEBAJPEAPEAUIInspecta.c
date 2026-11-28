/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18007C18C
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007DEB0 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId @ 0x18007B410 (_anonymous_namespace_--GetBrailleFodFriendlyErrorResourceId.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18007C454 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x18008FF30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009816C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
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
  unsigned int v11; // r8d
  unsigned __int16 **v12; // rcx
  int String; // eax
  wchar_t *v14; // rdx
  unsigned int v15; // r8d
  unsigned __int16 **v16; // rcx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-78h]
  void *v19[4]; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int16 *v20[4]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 *v21[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    *a2 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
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
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2500LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)ResourceStringValue,
            v18);
        result = 0LL;
      }
      else
      {
        std::wstring::wstring(v19, L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
        anonymous_namespace_::GetErrorMessageWithResourcePrefix(v20, *((unsigned int *)this + 63), v19);
        std::wstring::_Tidy_deallocate(v19);
        v12 = v20;
        if ( v20[3] > (unsigned __int16 *)7 )
          v12 = (unsigned __int16 **)v20[0];
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v12, a2, v11);
        if ( String < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2505LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)String,
            v18);
        std::wstring::_Tidy_deallocate((void **)v20);
        result = 0LL;
      }
    }
    else
    {
      v14 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
      if ( v5 != 1 )
        v14 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
      std::wstring::wstring(v19, v14);
      anonymous_namespace_::GetErrorMessageWithResourcePrefix(v21, *((unsigned int *)this + 63), v19);
      std::wstring::_Tidy_deallocate(v19);
      v16 = v21;
      if ( v21[3] > (unsigned __int16 *)7 )
        v16 = (unsigned __int16 **)v21[0];
      v17 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v16, a2, v15);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2515LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v17,
          v18);
      std::wstring::_Tidy_deallocate((void **)v21);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D7,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v9);
  }
  return result;
}
