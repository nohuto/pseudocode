/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58
 * Callers:
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x18000D6AC (--$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXA.c)
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180015220 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411C8 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18004132C (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z @ 0x1800899D0 (-ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z.c)
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1800B7860 (-TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x180110DA4 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180116C30 (-s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 *     ?IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z @ 0x1801AD9D8 (-IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180218124 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x180224F68 (-IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z.c)
 *     ?IsEnabled@AppLaunchTelemetry@PerfTrack@@SA_NE_K@Z @ 0x180260F70 (-IsEnabled@AppLaunchTelemetry@PerfTrack@@SA_NE_K@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18027E9C0 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x1802AC658 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z @ 0x1802B5FFC (-IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1802EE898 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x18039944C (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1803A048C (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x1803DE5AC (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803F2930 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z @ 0x18041C040 (-IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x18041EE0C (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this, unsigned __int8 a2)
{
  _DWORD *v2; // rcx
  char v3; // r9

  v2 = (_DWORD *)*((_QWORD *)this + 1);
  v3 = 0;
  if ( v2 && (unsigned int)a2 < *v2 )
    return (unsigned __int8)tlgKeywordOn(v2, 0LL) != 0;
  return v3;
}
