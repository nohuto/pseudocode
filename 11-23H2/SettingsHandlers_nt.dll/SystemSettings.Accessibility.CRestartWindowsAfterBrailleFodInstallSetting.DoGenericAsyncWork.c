/*
 * XREFs of ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RestartMachine@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this)
{
  int *v2; // [rsp+20h] [rbp-48h] BYREF
  int v3; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  if ( !SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::RestartMachine(this) )
  {
    *((_BYTE *)this + 218) = 1;
    v3 = 16;
    std::wstring::wstring((__int64)v4, &pszDefault);
    v5 = 0LL;
    v2 = &v3;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v2);
    std::wstring::_Tidy_deallocate((__int64)v4);
  }
}
