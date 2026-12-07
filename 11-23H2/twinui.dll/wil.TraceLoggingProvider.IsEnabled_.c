/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?IsEnabled@AppLaunchTelemetry@PerfTrack@@SA_NE_K@Z
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@KeyboardOcclusionMitigationTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 * Callees:
 *     _tlgKeywordOn
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this, unsigned __int8 a2)
{
  _DWORD *v2; // rcx
  char v3; // r9

  v2 = (_DWORD *)*((_QWORD *)this + 1);
  v3 = 0;
  if ( v2 && (unsigned int)a2 < *v2 )
  {
    return tlgKeywordOn((__int64)v2, 0LL) != 0;
  }
  return v3;
}
