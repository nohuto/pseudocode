/*
 * XREFs of ?OnNotify@CaptureMonitor@CMonitorManager@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMuteStateChanged@CMonitor@@IEAAXH@Z
 *     WPP_SF_l
 */

__int64 __fastcall CMonitorManager::CaptureMonitor::OnNotify(
        CMonitor **this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2,
        __int64 a3)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x5Cu, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, a2->bMuted);
  }
  CMonitor::OnMuteStateChanged(this[25], a2->bMuted, a3);
  return 0LL;
}
