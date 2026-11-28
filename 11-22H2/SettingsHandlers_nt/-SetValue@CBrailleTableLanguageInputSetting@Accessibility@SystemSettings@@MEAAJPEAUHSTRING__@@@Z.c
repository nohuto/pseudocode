/*
 * XREFs of ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18004C0A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002F318 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800328DC (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004B224 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *this,
        HSTRING a2)
{
  HSTRING v2; // r8
  PCWSTR StringRawBuffer; // rax
  int v4; // ebx
  char *v6; // [rsp+20h] [rbp-19h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-11h]
  int v8; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-1h] BYREF
  int v10; // [rsp+58h] [rbp+1Fh]
  _QWORD v11[4]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &v6,
    &xmmword_1803837E0);
  StringRawBuffer = WindowsGetStringRawBuffer(v2, 0LL);
  std::wstring::wstring(v11, (__int64)StringRawBuffer);
  v4 = SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage(v6, (char *)v11);
  std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( v4 >= 0 )
  {
    v8 = 10;
    std::wstring::wstring(v9, (__int64)&pszDefault);
    v10 = 0;
    v6 = (char *)&v8;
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
      (void *)0xB1E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
}
