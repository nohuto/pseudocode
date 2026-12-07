/*
 * XREFs of ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  int InitResult; // eax
  std::_Ref_count_base *v3; // rbx
  __int64 v4; // rdx
  _QWORD v5[8]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult((_RTL_CRITICAL_SECTION *)this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3587LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
    }
  }
  else
  {
    v3 = *(&xmmword_1803837D0 + 1);
    if ( *(&xmmword_1803837D0 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)*(&xmmword_1803837D0 + 1) + 2);
      v3 = *(&xmmword_1803837D0 + 1);
    }
    v5[0] = off_18027E3B0;
    v5[7] = v5;
    SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(
      (__int64)xmmword_1803837D0,
      (const unsigned __int8 *)this + 216,
      (__int64)v5);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v5,
      v4);
    if ( v3 )
    {
      std::_Ref_count_base::_Decref(v3);
    }
  }
}
