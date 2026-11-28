/*
 * XREFs of ?SetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DB840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScreenTintIntensityChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z @ 0x1800D8330 (--$ScreenTintIntensityChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z.c)
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800DB674 (-SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800E1670 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ScreenTintSetTransferStateIntensity@@YAJI@Z @ 0x180279F80 (-ScreenTintSetTransferStateIntensity@@YAJI@Z.c)
 *     ?ScreenTintSettingsChanged@@YAJXZ @ 0x180279FF0 (-ScreenTintSettingsChanged@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::SetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        unsigned int a2)
{
  int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( this[35] )
  {
    if ( a2 > 0x64 )
      v2 = 100;
    v6 = v2;
    SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(
      (SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this,
      v2);
    SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], v2);
    ScreenTintSettingsTelemetry::ScreenTintIntensityChanged<unsigned long &>(&v6);
    if ( *((_BYTE *)this[35] + 232) )
    {
      ScreenTintSetTransferStateIntensity(v2);
      ScreenTintSettingsChanged();
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\screentintsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
