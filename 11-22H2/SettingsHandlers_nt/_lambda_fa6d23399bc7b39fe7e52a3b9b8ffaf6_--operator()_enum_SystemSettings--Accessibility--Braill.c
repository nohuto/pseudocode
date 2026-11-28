/*
 * XREFs of _lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_ @ 0x18002A6F8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call @ 0x18004DF20 (std--_Func_impl_no_alloc__lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6__void_enum_System_ea_18004DF20.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002F318 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 result; // rax
  int *v5; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-30h] BYREF
  int v8; // [rsp+50h] [rbp-10h]

  switch ( a2 )
  {
    case 7:
      v6 = 0;
      std::wstring::wstring(v7, (__int64)&pszDefault);
      v8 = 0;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    case 3:
      v6 = 1;
      std::wstring::wstring(v7, (__int64)&pszDefault);
      v8 = a3;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    case 6:
      v6 = 2;
      std::wstring::wstring(v7, (__int64)&pszDefault);
      v8 = a3;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    case 8:
      v6 = 16;
      std::wstring::wstring(v7, (__int64)&pszDefault);
      v8 = a3;
      v5 = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v5);
      break;
    default:
      return result;
  }
  return std::wstring::_Tidy_deallocate((__int64)v7);
}
