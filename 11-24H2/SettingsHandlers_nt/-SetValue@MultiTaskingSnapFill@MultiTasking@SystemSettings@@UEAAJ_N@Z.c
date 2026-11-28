/*
 * XREFs of ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180225140
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x180223BD8 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180223D54 (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1802253E0 (-SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z @ 0x180226A88 (-get@-$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTel.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::SetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapFill *this,
        bool a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  MultitaskingSettingsTelemetry *v7; // rcx

  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"SnapFill",
         a2);
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v3, 4u);
    if ( MultitaskingSettingsTelemetry::IsEnabled(v5) )
    {
      wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
        v6,
        _lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
      MultitaskingSettingsTelemetry::SnapFillSettingChanged_(v7, a2);
    }
  }
  return (unsigned int)v4;
}
