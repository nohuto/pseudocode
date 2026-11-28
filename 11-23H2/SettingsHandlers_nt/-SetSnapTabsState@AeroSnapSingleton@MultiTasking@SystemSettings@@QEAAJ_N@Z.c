/*
 * XREFs of ?SetSnapTabsState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x1801C8E90
 * Callers:
 *     ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9850 (-SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801C1094 (--$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$_Notify@V_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@Z @ 0x1801C18D8 (--$_Notify@V_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C866C (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::SetSnapTabsState(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        char a2)
{
  signed int v2; // ebx
  __int64 v3; // rcx
  SystemSettings::MultiTasking::AeroSnapSingleton *v4; // rcx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  SystemSettings::MultiTasking::AeroSnapSingleton *v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = this;
  v2 = 0;
  if ( stru_18038A478.Data4[2] != a2 )
  {
    v2 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"SnapTabs",
           a2 != 0);
    if ( v2 >= 0 )
    {
      v6[0] = L"Pivot";
      stru_18038A478.Data4[2] = stru_18038A478.Data4[2] == 0;
      LODWORD(v7) = 0;
      v6[1] = &v7;
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_5cad4c18a9e0f91bddf24ad68edfca39_>(
        v3,
        (__int64)v6);
      SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v4, 6u);
      MultitaskingSettingsTelemetry::SnapTabsSettingChanged<bool &>(&v8);
    }
  }
  return (unsigned int)v2;
}
