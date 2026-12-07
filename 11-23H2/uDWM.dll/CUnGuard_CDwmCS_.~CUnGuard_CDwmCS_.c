/*
 * XREFs of ??1?$CUnGuard@VCDwmCS@@@@QEAA@XZ
 * Callers:
 *     _CDesktopManager::DwmLivePreviewWndProc_::_1_::dtor$1
 *     _CDesktopManager::DwmLivePreviewWndProc_::_1_::dtor$2
 *     _CDesktopManager::Initialize_::_1_::dtor$12
 *     _CDesktopManager::NotifyRedirectionShutdown_::_1_::dtor$0
 *     _CTimer::_OnTimerCallback_::_1_::dtor$0
 *     _CTransitionVisualController::RestoreWindow_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CUnGuard<CDwmCS>::~CUnGuard<CDwmCS>(LPCRITICAL_SECTION *a1)
{
  EnterCriticalSection(*a1);
}
