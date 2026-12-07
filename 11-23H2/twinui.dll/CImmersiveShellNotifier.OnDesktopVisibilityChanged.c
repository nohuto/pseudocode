/*
 * XREFs of ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ
 */

__int64 __fastcall CImmersiveShellNotifier::OnDesktopVisibilityChanged(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2)
{
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 96));
  return 0LL;
}
