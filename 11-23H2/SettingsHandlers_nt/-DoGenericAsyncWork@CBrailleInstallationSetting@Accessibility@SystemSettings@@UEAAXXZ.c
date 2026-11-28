/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18003A320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)_::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)___lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6__0_ @ 0x180029DE8 (std--function_void___cdecl(enum_SystemSettings--Accessibility--BrailleInstallationStatus_long)_-.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18003C824 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x18003C880 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x180083060 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180083244 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  int InitResult; // eax
  __int64 v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-68h] BYREF
  std::_Ref_count_base *v4; // [rsp+28h] [rbp-60h]
  _QWORD v5[8]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7F6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v2, &v3);
    if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    {
      std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long__::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long____lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6__0_(v5);
      SystemSettings::Accessibility::BrailleInstaller::Install(v3, v5);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(v5);
    }
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
  }
}
