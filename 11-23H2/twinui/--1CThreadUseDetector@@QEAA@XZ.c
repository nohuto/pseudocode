/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ @ 0x1801728C0
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18008BFD0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 *     _CImmersiveWindowMessageService::RegisterDevicePosture_::_1_::dtor$0 @ 0x1800F5E73 (_CImmersiveWindowMessageService--RegisterDevicePosture_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0 @ 0x1800F6140 (_CImmersiveWindowMessageService--UnrequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0 @ 0x1800F61B1 (_CImmersiveWindowMessageService--RequestWTSSessionNotification_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0 @ 0x1800F7BE0 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::Unregister_::_1_::dtor$0 @ 0x1800F8D77 (_CImmersiveWindowMessageService--Unregister_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0 @ 0x180107174 (_EnterpriseChromeManager--WinEventProc_--_1_--dtor$0.c)
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x18021FB50 (-TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0 @ 0x18021FC64 (_EnterpriseChromeServiceProvider--TryMoveForegroundToBadgeWindow_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0 @ 0x1802206BC (_EnterpriseChromeManager--Destroy_--_1_--dtor$0.c)
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0 @ 0x180220B4C (_EnterpriseChromeManager--OnApplicationViewChanged_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0 @ 0x1802DC3F9 (_CImmersiveMonitorManager--s_RetryReconciliationTimerProc_--_1_--dtor$0.c)
 *     _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$0 @ 0x1803E923F (_CImmersiveWindowMessageService--RegisterMsgArray_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
    LeaveCriticalSection(*this);
}
