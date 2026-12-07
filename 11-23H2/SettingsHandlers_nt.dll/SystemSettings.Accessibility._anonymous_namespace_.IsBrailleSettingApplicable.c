/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable
 * Callers:
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(
        _RTL_CRITICAL_SECTION *a1)
{
  int InitResult; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a1->DebugInfo) = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(a1);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2099LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
    }
  }
  else
  {
    LOBYTE(a1->DebugInfo) = BYTE1(dword_180383668);
  }
  return 0LL;
}
