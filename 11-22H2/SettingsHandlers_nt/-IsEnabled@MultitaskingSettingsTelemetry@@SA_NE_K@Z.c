/*
 * XREFs of ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801C8530
 * Callers:
 *     ?SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C91E0 (-SetValue@Feature_DITestHandler@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9270 (-SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9360 (-SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9630 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9780 (-SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801C9860 (-SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C84A8 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall MultitaskingSettingsTelemetry::IsEnabled()
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = MultitaskingSettingsTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0, 0);
}
