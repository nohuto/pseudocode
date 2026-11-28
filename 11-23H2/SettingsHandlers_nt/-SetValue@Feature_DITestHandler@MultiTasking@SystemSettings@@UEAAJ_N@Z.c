/*
 * XREFs of ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C91E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801C73C0 (-Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C84A8 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801C8530 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C866C (-NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C87B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::Feature_DITestHandler::SetValue(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  SystemSettings::MultiTasking::AeroSnapSingleton *v6; // rcx
  int v7; // ebx
  MultitaskingSettingsTelemetry *v8; // rcx

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DITest",
         v4);
  if ( v7 >= 0 )
  {
    v7 = SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(v6, *((_DWORD *)this + 62));
    if ( MultitaskingSettingsTelemetry::IsEnabled() )
    {
      MultitaskingSettingsTelemetry::Instance();
      MultitaskingSettingsTelemetry::Feature_DITestSettingChanged_(v8, v4);
    }
  }
  return (unsigned int)v7;
}
