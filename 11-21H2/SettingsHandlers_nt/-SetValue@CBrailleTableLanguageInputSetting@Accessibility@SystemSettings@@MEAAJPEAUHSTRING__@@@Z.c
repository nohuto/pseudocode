/*
 * XREFs of ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180048D10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x1800363D0 (-GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$share.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800478E4 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *this,
        HSTRING a2)
{
  char *v2; // rbx
  HSTRING v3; // r8
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v5; // r8
  int v6; // ebx
  _QWORD v8[2]; // [rsp+28h] [rbp-19h] BYREF
  char *Src[2]; // [rsp+38h] [rbp-9h] BYREF
  __int64 v10; // [rsp+48h] [rbp+7h]
  unsigned __int64 v11; // [rsp+50h] [rbp+Fh]
  int v12; // [rsp+58h] [rbp+17h] BYREF
  char *v13[3]; // [rsp+60h] [rbp+1Fh] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+37h]
  int v15; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v2 = (char *)*SystemSettings::Accessibility::CBrailleLogicSingleton::GetInputTranslationSettings((__int64)this, v8);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v3, 0LL);
  v10 = 0LL;
  v11 = 7LL;
  LOWORD(Src[0]) = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( StringRawBuffer[v5] );
  std::wstring::assign(Src, StringRawBuffer, v5);
  v6 = SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage(v2, (char *)Src);
  if ( v11 >= 8 )
    std::_Deallocate<16,0>(Src[0], 2 * v11 + 2);
  v10 = 0LL;
  v11 = 7LL;
  LOWORD(Src[0]) = 0;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v8);
  if ( v6 >= 0 )
  {
    v12 = 10;
    v13[2] = 0LL;
    v14 = 7LL;
    LOWORD(v13[0]) = 0;
    std::wstring::assign(v13, (void *)&pszDefault, 0LL);
    v15 = 0;
    v8[0] = &v12;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v8);
    if ( v14 >= 8 )
      std::_Deallocate<16,0>(v13[0], 2 * v14 + 2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA04,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
}
