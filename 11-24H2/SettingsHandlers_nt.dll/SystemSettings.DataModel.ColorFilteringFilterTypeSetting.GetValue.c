/*
 * XREFs of ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSelectedFilter@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::GetValue(
        SystemSettings::DataModel::ColorFilteringSettingState **this)
{
  int Value; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    Value = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this);
    SystemSettings::DataModel::ColorFilteringSettingState::SetSelectedFilter(this[35], Value);
    return (unsigned int)(Value + 1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      223LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
