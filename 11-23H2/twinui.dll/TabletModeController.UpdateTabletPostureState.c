/*
 * XREFs of ?UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall TabletModeController::UpdateTabletPostureState(
        TabletModeController *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
}
