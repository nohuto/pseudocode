/*
 * XREFs of ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DB8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z @ 0x1800D8474 (--$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z.c)
 *     ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800DB804 (-SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800E1670 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ScreenTintSetTransferStateIntensity@@YAJI@Z @ 0x180279F80 (-ScreenTintSetTransferStateIntensity@@YAJI@Z.c)
 *     ?ScreenTintSetTransferStateTintType@@YAJI@Z @ 0x180279FB8 (-ScreenTintSetTransferStateTintType@@YAJI@Z.c)
 *     ?ScreenTintSettingsChanged@@YAJXZ @ 0x180279FF0 (-ScreenTintSettingsChanged@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::SetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        unsigned int a2)
{
  unsigned int v4; // ebx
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
      (void *)0x67,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
