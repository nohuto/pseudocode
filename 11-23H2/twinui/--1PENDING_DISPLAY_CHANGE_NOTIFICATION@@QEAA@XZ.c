/*
 * XREFs of ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180034E50
 * Callers:
 *     s_SendEventsToListeners @ 0x1800320B4 (s_SendEventsToListeners.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A470 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     _s_SendEventsToListeners_::_1_::dtor$2 @ 0x1800F6FC1 (_s_SendEventsToListeners_--_1_--dtor$2.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802DC034 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     _CImmersiveMonitorManager::_NotifyDuplicateMonitor_::_1_::dtor$0 @ 0x1802DC0AA (_CImmersiveMonitorManager--_NotifyDuplicateMonitor_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this);
}
