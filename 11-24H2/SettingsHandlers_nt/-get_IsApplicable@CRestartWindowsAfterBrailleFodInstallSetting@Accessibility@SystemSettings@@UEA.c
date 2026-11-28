/*
 * XREFs of ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180090E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18007CD54 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x1800886E4 (-IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x18008FF30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::get_IsApplicable(
        _RTL_CRITICAL_SECTION *this,
        unsigned __int8 *a2)
{
  unsigned __int8 IsRestartRequired; // bl
  int InitResult; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsRestartRequired = 0;
  *a2 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4370LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
    {
      if ( !BYTE1(dword_180409728)
        || LOBYTE(this[5].OwningThread)
        || LOBYTE(this[5].LockSemaphore)
        || SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)&this[-1].LockCount) )
      {
        IsRestartRequired = 1;
      }
    }
    else
    {
      IsRestartRequired = SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)&this[-1].LockCount);
    }
    *a2 = IsRestartRequired;
  }
  return 0LL;
}
