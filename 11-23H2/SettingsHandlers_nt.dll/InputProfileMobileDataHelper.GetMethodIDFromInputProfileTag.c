/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        wchar_t *a2,
        unsigned int *a3)
{
  char v3; // si
  const struct InputProfileMobileDataHelper::_InputProfileTagsTable *InputProfile; // rax
  int InputProfileTagFromLanguageTag; // ebx
  unsigned __int64 v9; // rcx
  char **v10; // rax
  char **v11; // rcx
  bool v12; // r9
  const char *v13; // rdx
  InputProfileMobileDataHelper *v14; // rcx
  const char *v15; // rax
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h]
  char *v18[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-18h]
  unsigned __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( InputProfile )
  {
    *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                  + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
    return 0LL;
  }
  else if ( v3 )
  {
    std::wstring::wstring((__int64)v18, this);
    if ( std::wstring::find((__int64 **)v18, (char *)L"-k0-windows-") == -1 )
    {
      InputProfileTagFromLanguageTag = -2147023728;
    }
    else
    {
      v9 = std::wstring::find((__int64 **)v18, (char *)L"-t-");
      if ( v19 < v9 )
      {
        std::_Xout_of_range((__int64)"invalid string position");
        __debugbreak();
      }
      v10 = v18;
      if ( v20 >= 8 )
      {
        v10 = (char **)v18[0];
      }
      v19 = v9;
      *((_WORD *)v10 + v9) = 0;
      v16 = 0LL;
      v17 = 0LL;
      v11 = v18;
      if ( v20 >= 8 )
      {
        v11 = (char **)v18[0];
      }
      InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                         v11,
                                         (__int64 *)&v16);
      if ( InputProfileTagFromLanguageTag >= 0 )
      {
        v14 = (InputProfileMobileDataHelper *)v16;
        if ( (_QWORD)v16 == *((_QWORD *)&v16 + 1) )
        {
          v15 = (const char *)v18;
          if ( v20 >= 8 )
          {
            v15 = v18[0];
          }
          InputProfileTagFromLanguageTag = -2147023728;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            249LL,
            (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
            (const char *)0x80070490LL,
            (unsigned __int64)"LangTag : %ws",
            v15);
        }
        else
        {
          if ( *(_QWORD *)(v16 + 24) >= 8uLL )
          {
            v14 = *(InputProfileMobileDataHelper **)v16;
          }
          InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
                                             v14,
                                             a2,
                                             0LL,
                                             v12);
        }
      }
      else
      {
        v13 = (const char *)v18;
        if ( v20 >= 8 )
        {
          v13 = v18[0];
        }
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          246LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
          (const char *)(unsigned int)InputProfileTagFromLanguageTag,
          (unsigned __int64)"LangTag : %ws",
          v13);
      }
      std::vector<std::wstring>::_Tidy((__int64)&v16);
    }
    std::wstring::_Tidy_deallocate((__int64)v18);
    return (unsigned int)InputProfileTagFromLanguageTag;
  }
  else
  {
    return 2147943568LL;
  }
}
