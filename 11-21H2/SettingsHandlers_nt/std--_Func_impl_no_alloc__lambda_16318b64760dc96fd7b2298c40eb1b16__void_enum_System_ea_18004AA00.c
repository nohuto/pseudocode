/*
 * XREFs of std::_Func_impl_no_alloc__lambda_16318b64760dc96fd7b2298c40eb1b16__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call @ 0x18004AA00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_16318b64760dc96fd7b2298c40eb1b16__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call(
        __int64 a1,
        int *a2,
        int *a3)
{
  int v3; // edi
  int v4; // eax
  int *v5; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+28h] [rbp-38h] BYREF
  char *v7[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  unsigned __int64 v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+50h] [rbp-10h]

  v3 = *a3;
  v4 = *a2;
  if ( *a2 == 6 )
  {
    v6 = 0;
    v8 = 0LL;
    v9 = 7LL;
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, (void *)&pszDefault, 0LL);
    v10 = 0;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
  }
  else if ( v4 == 2 )
  {
    v6 = 1;
    v8 = 0LL;
    v9 = 7LL;
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, (void *)&pszDefault, 0LL);
    v10 = v3;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
  }
  else
  {
    if ( v4 != 5 )
      return;
    v6 = 2;
    v8 = 0LL;
    v9 = 7LL;
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, (void *)&pszDefault, 0LL);
    v10 = v3;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
  }
  if ( v9 >= 8 )
    std::_Deallocate<16,0>(v7[0], 2 * v9 + 2);
}
