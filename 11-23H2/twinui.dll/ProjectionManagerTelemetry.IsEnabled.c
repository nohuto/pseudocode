/*
 * XREFs of ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$TraceDbgMsg@AEAY0EC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EC@$$CBG@Z
 *     ??$TraceDbgMsg@AEAY0EH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EH@$$CBG@Z
 *     ??$TraceDbgMsg@AEAY0EI@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0EI@$$CBGAEAPEAUHWND__@@@Z
 *     ??$TraceDbgMsg@AEAY0EL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EL@$$CBG@Z
 *     ??$TraceDbgMsg@AEAY0FD@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FD@$$CBG@Z
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z
 *     ??$TraceDbgMsg@AEAY0FP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FP@$$CBG@Z
 *     ??$TraceDbgMsg@AEAY0GA@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GA@$$CBG@Z
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ??$TraceDbgMsg@AEAY0GP@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GP@$$CBG@Z
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z
 *     ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 *     ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall ProjectionManagerTelemetry::IsEnabled(__int64 a1)
{
  _QWORD *v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = (_DWORD *)v1[1];
  if ( v3 && *v3 )
  {
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  }
  return v2;
}
