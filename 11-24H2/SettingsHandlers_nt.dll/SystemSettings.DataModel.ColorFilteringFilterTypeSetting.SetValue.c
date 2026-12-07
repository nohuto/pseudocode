/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXK@Z
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this,
        int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // ebx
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
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
    (const char *)v4);
  return v4;
}
