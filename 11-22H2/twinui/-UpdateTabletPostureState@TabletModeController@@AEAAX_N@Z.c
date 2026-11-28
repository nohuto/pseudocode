/*
 * XREFs of ?UpdateTabletPostureState@TabletModeController@@AEAAX_N@Z @ 0x1803D8AB0
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803D6FE0 (-DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803D7DA0 (-MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803D8020 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TabletModeController::UpdateTabletPostureState(
        TabletModeController *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
}
