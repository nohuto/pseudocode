/*
 * XREFs of ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z
 *     ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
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
