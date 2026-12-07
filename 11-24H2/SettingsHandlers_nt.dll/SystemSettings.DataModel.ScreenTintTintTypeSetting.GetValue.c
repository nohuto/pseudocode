/*
 * XREFs of ?GetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::GetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this)
{
  int Value; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[35] )
  {
    Value = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this);
    if ( !Value )
    {
      Value = 1;
    }
    SystemSettings::DataModel::ScreenTintSettingState::SetSelectedTintType(this[35], Value);
    return (unsigned int)(Value - 1);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      134LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
