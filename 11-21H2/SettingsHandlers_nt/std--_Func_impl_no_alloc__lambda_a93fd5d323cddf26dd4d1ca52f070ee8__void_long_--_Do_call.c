/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_::_Do_call @ 0x18004AB50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  int *v3; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+28h] [rbp-40h] BYREF
  char *v5[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+50h] [rbp-18h]

  v2 = *a2;
  v4 = 14;
  v5[2] = 0LL;
  v6 = 7LL;
  LOWORD(v5[0]) = 0;
  std::wstring::assign(v5, (void *)&pszDefault, 0LL);
  v7 = v2;
  v3 = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v3);
  if ( v6 >= 8 )
    std::_Deallocate<16,0>(v5[0], 2 * v6 + 2);
}
