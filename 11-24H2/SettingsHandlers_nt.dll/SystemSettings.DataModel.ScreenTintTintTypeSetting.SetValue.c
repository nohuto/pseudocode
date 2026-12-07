/*
 * XREFs of ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScreenTintSettingsChanged@@YAJXZ
 *     ?ScreenTintSetTransferStateIntensity@@YAJI@Z
 *     ?ScreenTintSetTransferStateTintType@@YAJI@Z
 *     ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::SetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        unsigned int a2)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( this[35] )
  {
    v4 = a2 + 1;
    v6 = a2 + 1;
    if ( a2 <= 6 )
    {
      SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
        (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
        v4);
      SystemSettings::DataModel::ScreenTintSettingState::SetSelectedTintType(this[35], v4);
      ScreenTintSettingsTelemetry::ScreenTintTypeChanged<unsigned long &>((int *)&v6);
      if ( *((_BYTE *)this[35] + 232) )
      {
        ScreenTintSetTransferStateTintType(v4);
        ScreenTintSetTransferStateIntensity(*((_DWORD *)this[35] + 60));
        ScreenTintSettingsChanged();
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
