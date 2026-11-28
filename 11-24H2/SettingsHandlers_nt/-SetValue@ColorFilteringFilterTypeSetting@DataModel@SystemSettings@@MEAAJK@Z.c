/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A8760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800A86DC (-SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800E1670 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180279100 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z @ 0x1802804D4 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    v6 = a2 - 1;
    if ( (unsigned int)(a2 - 1) <= 5 )
    {
      SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
        (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
        v6);
      SystemSettings::DataModel::ColorFilteringSettingState::SetSelectedFilter(this[35], a2);
      ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(v6);
      ColorFilteringSettingsChanged();
      return 0LL;
    }
    v4 = -2147024809;
    v5 = 199LL;
  }
  else
  {
    v4 = -2147019873;
    v5 = 194LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
    (const char *)v4);
  return v4;
}
