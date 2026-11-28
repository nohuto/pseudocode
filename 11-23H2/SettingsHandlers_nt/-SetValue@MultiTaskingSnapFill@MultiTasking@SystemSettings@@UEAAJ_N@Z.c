/*
 * XREFs of ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9780
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C84A8 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801C8530 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C866C (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801C997C (-SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        bool a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v3; // rcx
  int v4; // ebx
  MultitaskingSettingsTelemetry *v5; // rcx

  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"SnapFill",
         a2);
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v3, 4u);
    if ( MultitaskingSettingsTelemetry::IsEnabled() )
    {
      MultitaskingSettingsTelemetry::Instance();
      MultitaskingSettingsTelemetry::SnapFillSettingChanged_(v5, a2);
    }
  }
  return (unsigned int)v4;
}
