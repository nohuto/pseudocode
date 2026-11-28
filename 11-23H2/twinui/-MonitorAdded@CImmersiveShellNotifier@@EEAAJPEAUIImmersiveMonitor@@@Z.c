/*
 * XREFs of ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x18010D460
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18005B1E8 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveShellNotifier::MonitorAdded(CImmersiveShellNotifier *this, struct IImmersiveMonitor *a2)
{
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 88));
  return 0LL;
}
