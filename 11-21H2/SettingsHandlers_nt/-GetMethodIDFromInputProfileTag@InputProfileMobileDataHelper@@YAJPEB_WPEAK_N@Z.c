/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x18021A760 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18021A8A0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEAVSettingValue@456@@Z @ 0x18021D310 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAcces.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x18021D660 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ @ 0x18004C138 (-_Xran@-$_String_val@U-$_Simple_types@G@std@@@std@@SAXXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800AEDE0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z @ 0x1802346F8 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802347D4 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180234DC8 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        wchar_t *a2,
        unsigned int *a3)
{
  char v3; // di
  const struct InputProfileMobileDataHelper::_InputProfileTagsTable *InputProfile; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v9; // rcx
  char **v10; // rax
  char **v11; // rcx
  int InputProfileTagFromLanguageTag; // edi
  bool v13; // r9
  const char *v14; // rdx
  char *v15; // rbx
  char *v16; // rbx
  void *v17; // rdi
  const char *v18; // rax
  InputProfileMobileDataHelper *v19; // rcx
  unsigned int MethodIDFromInputProfileTag; // esi
  void *Src[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  char *v23[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-18h]
  unsigned __int64 v25; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( InputProfile )
  {
    *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                  + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
    return 0LL;
  }
  else
  {
    if ( !v3 )
      return 2147943568LL;
    v24 = 0LL;
    v25 = 7LL;
    LOWORD(v23[0]) = 0;
    v7 = -1LL;
    do
      ++v7;
    while ( this[v7] );
    std::wstring::assign(v23, this, v7);
    if ( std::wstring::find(v23, L"-k0-windows-") == -1 )
    {
LABEL_6:
      if ( v25 >= 8 )
        std::_Deallocate<16,0>(v23[0], 2 * v25 + 2);
      return 2147943568LL;
    }
    v9 = std::wstring::find(v23, L"-t-");
    if ( v24 < v9 )
    {
      std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
      JUMPOUT(0x180234DC2LL);
    }
    v10 = v23;
    if ( v25 >= 8 )
      v10 = (char **)v23[0];
    v24 = v9;
    *((_WORD *)v10 + v9) = 0;
    *(_OWORD *)Src = 0LL;
    v22 = 0LL;
    v11 = v23;
    if ( v25 >= 8 )
      v11 = (char **)v23[0];
    InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(
                                       v11,
                                       (__int64 *)Src);
    if ( InputProfileTagFromLanguageTag >= 0 )
    {
      v16 = (char *)Src[0];
      v17 = Src[1];
      if ( Src[0] == Src[1] )
      {
        v18 = (const char *)v23;
        if ( v25 >= 8 )
          v18 = v23[0];
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xF9,
          (int)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
          (const char *)0x80070490LL,
          (int)"LangTag : %ws",
          v18);
        if ( v16 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>((__int64)v16, (__int64)v17);
          std::_Deallocate<16,0>(v16, (v22 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        goto LABEL_6;
      }
      v19 = (InputProfileMobileDataHelper *)Src[0];
      if ( *((_QWORD *)Src[0] + 3) >= 8uLL )
        v19 = *(InputProfileMobileDataHelper **)Src[0];
      MethodIDFromInputProfileTag = InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v19, a2, 0LL, v13);
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v16, (__int64)v17);
      std::_Deallocate<16,0>(v16, (v22 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFE0uLL);
      if ( v25 >= 8 )
        std::_Deallocate<16,0>(v23[0], 2 * v25 + 2);
      return MethodIDFromInputProfileTag;
    }
    else
    {
      v14 = (const char *)v23;
      if ( v25 >= 8 )
        v14 = v23[0];
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xF6,
        (int)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
        (const char *)(unsigned int)InputProfileTagFromLanguageTag,
        (int)"LangTag : %ws",
        v14);
      v15 = (char *)Src[0];
      if ( Src[0] )
      {
        std::_Destroy_range<std::allocator<std::wstring>>((__int64)Src[0], (__int64)Src[1]);
        std::_Deallocate<16,0>(v15, (v22 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFE0uLL);
      }
      if ( v25 >= 8 )
        std::_Deallocate<16,0>(v23[0], 2 * v25 + 2);
      return (unsigned int)InputProfileTagFromLanguageTag;
    }
  }
}
