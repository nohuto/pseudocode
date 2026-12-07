/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 * Callers:
 *     ??$AppSizeConstraintsSet@AEAIAEBUCSize@Geometry@@AEBU12@@ApplicationViewTelemetry@ApplicationViewManagement@@SAXAEAIAEBUCSize@Geometry@@1@Z
 *     ??$WidgetsOSState@AEAKAEA_NAEAK_N_NPEBGPEBGAEAPEBG_N_N@DashboardManagerTelemetry@@SAXAEAKAEA_N0$$QEA_N2$$QEAPEBG3AEAPEBG22@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?IsEnabled@AppCloseTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@AppLaunchTelemetry@PerfTrack@@SA_NE_K@Z
 *     ?IsEnabled@AppSwitchTelemetry@PerfTrack@@SA_NE_K@Z
 *     ?IsEnabled@CAppManagerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@IamTraceLogging@@SA_NE_K@Z
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@PenWorkspaceBrokerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@ShellPositionerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@ShoulderTapExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@SnapFlyoutTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@SnapMigrationHandlerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@StartWindowTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@TabletModeTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@TouchGestureTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?IsEnabled@TouchKeyboardTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@ViewManagerInteropTabTraceLogging@@SA_NE_K@Z
 *     ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?IsEnabled@VoiceAssistantPositionerTelemetry@@SA_NE_K@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 *     ?ResetAppRectClip@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z
 *     _lambda_c6edb9ea9ae2a095d75d0a6fb7353035_::operator()
 *     _lambda_eba303ee992e6a97ac61d22e1b9d43e6_::operator()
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
