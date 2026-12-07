/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z
 *     ?TryMoveForegroundToBadgeWindow@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     _CImmersiveMonitorManager::s_RetryReconciliationTimerProc_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::RegisterDevicePosture_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::RegisterMsgArray_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::RequestWTSSessionNotification_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::Unregister_::_1_::dtor$0
 *     _CImmersiveWindowMessageService::UnrequestWTSSessionNotification_::_1_::dtor$0
 *     _EnterpriseChromeManager::Destroy_::_1_::dtor$0
 *     _EnterpriseChromeManager::OnApplicationViewChanged_::_1_::dtor$0
 *     _EnterpriseChromeManager::WinEventProc_::_1_::dtor$0
 *     _EnterpriseChromeServiceProvider::TryMoveForegroundToBadgeWindow_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
  {
    LeaveCriticalSection(*this);
  }
}
