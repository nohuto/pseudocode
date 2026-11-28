/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x18025B830
 * Callers:
 *     ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z @ 0x180247108 (--R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInput.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180247360 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180247470 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x180249590 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x18025B830 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18001EDF0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180244E5C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z @ 0x18025B594 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18025B614 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x18025B830 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x18025B9EC (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        const WCHAR *this,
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
    std::wstring::wstring(v18, (__int64)this);
    if ( std::wstring::find(v18, L"-k0-windows-") == -1 )
    {
      InputProfileTagFromLanguageTag = -2147023728;
    }
    else
    {
      v9 = std::wstring::find(v18, L"-t-");
      if ( v19 < v9 )
      {
        std::_Xout_of_range("invalid string position");
        __debugbreak();
      }
      v10 = v18;
      if ( v20 >= 8 )
        v10 = (char **)v18[0];
      v19 = v9;
      *((_WORD *)v10 + v9) = 0;
      v16 = 0LL;
      v17 = 0LL;
      v11 = v18;
      if ( v20 >= 8 )
        v11 = (char **)v18[0];
      InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                         (__int64)v11,
                                         (__int64 *)&v16);
      if ( InputProfileTagFromLanguageTag >= 0 )
      {
        v14 = (InputProfileMobileDataHelper *)v16;
        if ( (_QWORD)v16 == *((_QWORD *)&v16 + 1) )
        {
          v15 = (const char *)v18;
          if ( v20 >= 8 )
            v15 = v18[0];
          InputProfileTagFromLanguageTag = -2147023728;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xF9,
            (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
            (const char *)0x80070490LL,
            (unsigned __int64)"LangTag : %ws",
            v15);
        }
        else
        {
          if ( *(_QWORD *)(v16 + 24) >= 8uLL )
            v14 = *(InputProfileMobileDataHelper **)v16;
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
          v13 = v18[0];
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xF6,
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
