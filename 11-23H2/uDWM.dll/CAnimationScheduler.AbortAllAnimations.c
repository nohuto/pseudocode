/*
 * XREFs of ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 * Callers:
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?HandleHardwareExpressionActivation@CWindowList@@AEAAJK@Z
 *     ?OnGlobalTimeUpdated@CScreenRotation@@MEAAJXZ
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?Start@CScreenRotation@@QEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 *     ?Abandon@CStoryboard@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAnimationScheduler::AbortAllAnimations(CAnimationScheduler *this)
{
  __int64 v2; // rdx
  __int64 i; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
  {
    CStoryboard::Abandon(*(struct _GUID **)(*((_QWORD *)this + 2) + 8 * i));
  }
  CAnimationScheduler::_CleanupTransition(this, v2);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v4);
}
