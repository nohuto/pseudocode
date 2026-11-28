/*
 * XREFs of ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180047838
 * Callers:
 *     ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18003A890 (-HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        char a2)
{
  int *v3; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+28h] [rbp-40h] BYREF
  char *v5[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  HIBYTE(word_18033B768) = a2;
  v4 = 4;
  v5[2] = 0LL;
  v6 = 7LL;
  LOWORD(v5[0]) = 0;
  std::wstring::assign(v5, (void *)&pszDefault, 0LL);
  v7 = 0LL;
  v3 = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v3);
  if ( v6 >= 8 )
    std::_Deallocate<16,0>(v5[0], 2 * v6 + 2);
  return 0LL;
}
