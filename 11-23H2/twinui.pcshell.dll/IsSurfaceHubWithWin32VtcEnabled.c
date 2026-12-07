/*
 * XREFs of ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 *     ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@@Z
 *     ?CommitResize@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?IsResizeAllowedOnLayout@TabletModeViewManager@@AEAA_NXZ
 *     ?MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@@Z
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ
 *     ?ViewMaximized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z
 *     _lambda_23023fe66ba1e99252325d41c7c7d54a_::operator()
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_Win32Vtc_Converged_SC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char IsSurfaceHubWithWin32VtcEnabled(void)
{
  __int64 v0; // r8
  int *v1; // r9
  char v2; // bl

  v2 = 0;
  if ( IsPPIEdition() )
  {
    v2 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_Win32Vtc_Converged_SC>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_Hub_Win32Vtc_Converged_SC>::GetImpl'::`2'::impl,
      1u,
      v0,
      v1);
  }
  return v2;
}
