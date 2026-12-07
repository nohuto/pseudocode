/*
 * XREFs of ?SetValue@CMagnifierZoomLevelSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MagnifierZoomLevel@AEAK@AccessibilitySettingsTelemetry@@SAXAEAK@Z
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_N_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierZoomLevelSetting::SetValue(
        SystemSettings::DataModel::CMagnifierZoomLevelSetting *this,
        int a2)
{
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v3 = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(this, a2);
  v6 = v3;
  if ( v3 >= 0 )
  {
    if ( SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(
           *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 11) + 64LL),
           0,
           v4,
           v5) )
    {
      AccessibilitySettingsTelemetry::MagnifierZoomLevel<unsigned long &>(&v9);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2442LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v3);
    return v6;
  }
}
