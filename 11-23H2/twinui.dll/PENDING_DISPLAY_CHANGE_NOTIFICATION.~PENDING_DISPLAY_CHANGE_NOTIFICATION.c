/*
 * XREFs of ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ
 *     _CImmersiveMonitorManager::_NotifyDuplicateMonitor_::_1_::dtor$0
 *     _s_SendEventsToListeners_::_1_::dtor$2
 *     s_SendEventsToListeners
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this);
}
