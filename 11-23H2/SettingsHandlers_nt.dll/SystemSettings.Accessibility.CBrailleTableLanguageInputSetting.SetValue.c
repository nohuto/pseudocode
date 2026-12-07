/*
 * XREFs of ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *this,
        HSTRING a2)
{
  HSTRING v2; // r8
  WCHAR *StringRawBuffer; // rax
  int v4; // ebx
  int *v6; // [rsp+20h] [rbp-19h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-11h]
  int v8; // [rsp+30h] [rbp-9h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-1h] BYREF
  int v10; // [rsp+58h] [rbp+1Fh]
  __int64 *v11[4]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v6,
    &xmmword_1803837E0);
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v2, 0LL);
  std::wstring::wstring((__int64)v11, StringRawBuffer);
  v4 = SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage(v6, v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  if ( v4 >= 0 )
  {
    v8 = 10;
    std::wstring::wstring((__int64)v9, &pszDefault);
    v10 = 0;
    v6 = &v8;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v6);
    std::wstring::_Tidy_deallocate((__int64)v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2846LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
}
