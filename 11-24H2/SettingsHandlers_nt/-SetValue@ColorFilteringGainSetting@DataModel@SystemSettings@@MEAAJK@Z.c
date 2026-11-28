/*
 * XREFs of ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A87F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800A8664 (-SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800E1670 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180279100 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1802805E8 (-UpdateTransferSettingsGain@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringGainSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    if ( a2 <= 0x64 )
    {
      SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
        (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
        a2);
      SystemSettings::DataModel::ColorFilteringSettingState::SetGain(this[35], a2);
      ColorFiltering::ColorFilterHelper::UpdateTransferSettingsGain(a2);
      ColorFilteringSettingsChanged();
      return 0LL;
    }
    v4 = -2147024809;
    v5 = 372LL;
  }
  else
  {
    v4 = -2147019873;
    v5 = 367LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
    (const char *)v4);
  return v4;
}
