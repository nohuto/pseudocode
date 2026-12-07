/*
 * XREFs of ?SetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this,
        char a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v2; // rcx
  int v3; // ebx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v3 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"SnapPivotModel",
         a2 != 0);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v2, 7u);
    MultitaskingSettingsTelemetry::SnapPivotModelSettingChanged<bool &>(&v5);
  }
  return (unsigned int)v3;
}
