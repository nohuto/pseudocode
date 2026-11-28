/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_::_Do_call @ 0x18008EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x180073968 (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  __int64 *v3; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h] BYREF
  void *v5[4]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]

  v2 = *a2;
  v4 = 14LL;
  std::wstring::wstring(v5, &LocaleName);
  v6 = v2;
  v7 = 0;
  v3 = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v3);
  std::wstring::_Tidy_deallocate(v5);
}
