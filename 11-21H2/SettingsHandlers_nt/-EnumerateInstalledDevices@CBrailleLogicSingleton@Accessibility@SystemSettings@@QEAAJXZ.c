/*
 * XREFs of ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x180033E70
 * Callers:
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033DD0 (-DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 i; // rbx
  __int64 v2; // rdi
  int *v4; // [rsp+20h] [rbp-78h] BYREF
  int v5; // [rsp+28h] [rbp-70h] BYREF
  char *v6; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp-50h]
  __int64 v8; // [rsp+50h] [rbp-48h]
  int v9; // [rsp+58h] [rbp-40h] BYREF
  char *v10; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+78h] [rbp-20h]
  __int64 v12; // [rsp+80h] [rbp-18h]

  v2 = *((_QWORD *)&xmmword_18033B7B0 + 1);
  for ( i = xmmword_18033B7B0; i != v2; i += 128LL )
  {
    v5 = 5;
    std::wstring::wstring(&v6, i);
    v8 = 0LL;
    v4 = &v5;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v4);
    if ( v7 >= 8 )
      std::_Deallocate<16,0>(v6, 2 * v7 + 2);
  }
  v9 = 7;
  std::wstring::wstring(&v10, (__int64)&word_18033B790);
  v12 = 0LL;
  v4 = &v9;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v4);
  if ( v11 >= 8 )
    std::_Deallocate<16,0>(v10, 2 * v11 + 2);
  return 0LL;
}
