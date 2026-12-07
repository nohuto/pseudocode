/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ
 *     __security_check_cookie
 *     std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)_::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)___lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6__0_
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        _RTL_CRITICAL_SECTION *this)
{
  int InitResult; // eax
  __int64 v2; // rcx
  __int64 v3; // rdx
  void **v4; // [rsp+20h] [rbp-68h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-60h]
  _QWORD v6[8]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2038LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
    }
  }
  else
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v2, &v4);
    if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    {
      std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long__::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long____lambda_fa6d23399bc7b39fe7e52a3b9b8ffaf6__0_(
        v6,
        0LL);
      SystemSettings::Accessibility::BrailleInstaller::Install(v4, (__int64)v6);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        (__int64)v6,
        v3);
    }
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
  }
}
