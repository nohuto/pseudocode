/*
 * XREFs of ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801A8E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180046D48 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18004C2A0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801A8A2C (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801A8F94 (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *this,
        char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::TraceLoggingProvider *v6; // rax
  PenSettingsTelemetry *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = PenSettingsTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v6, 0) )
    {
      PenSettingsTelemetry::Instance();
      PenSettingsTelemetry::ShowRecommendedAppsSettingChanged_(v7, a2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
