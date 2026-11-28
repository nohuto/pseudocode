/*
 * XREFs of ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9360
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C84A8 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801C8530 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801C8550 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C866C (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::SetValue(
        SystemSettings::MultiTasking::MultiTaskingJointResize *this,
        unsigned __int8 a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v3; // rcx
  int v4; // ebx
  MultitaskingSettingsTelemetry *v5; // rcx

  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"JointResize",
         a2);
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v3, 5u);
    if ( MultitaskingSettingsTelemetry::IsEnabled() )
    {
      MultitaskingSettingsTelemetry::Instance();
      MultitaskingSettingsTelemetry::JointResizeSettingChanged_(v5, a2);
    }
  }
  return (unsigned int)v4;
}
