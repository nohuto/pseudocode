/*
 * XREFs of ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 * Callers:
 *     ?OnAnimationComplete@CLoginTransition@@UEAAJI@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCVisual@@@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RefreshPresentationModeSettings@CContactManager@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Reset@CContactManager@@QEAAJXZ
 *     ?StopAnimation@CLoginTransition@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DesktopSwitchImmediately(CLoginTransition **this, __int64 a2)
{
  struct CVisual *RenderTargetRootVisualForDesktop; // rax
  int v5; // eax
  unsigned int v6; // ebx
  CContactManager *v7; // r14
  int refreshed; // esi
  CBaseObject *v9; // rcx
  CLoginTransition *v10; // rcx
  unsigned int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-28h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop((CWindowList *)this, a2);
  v5 = CWindowList::BringDesktopToFront((CWindowList *)this, RenderTargetRootVisualForDesktop);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 7324;
LABEL_17:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v13);
    goto LABEL_11;
  }
  v7 = (CContactManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20);
  refreshed = CContactManager::Reset(v7);
  v6 = refreshed;
  if ( refreshed < 0 )
  {
    v12 = 1982;
LABEL_15:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v12);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, refreshed, 0x1C9Du);
    goto LABEL_11;
  }
  refreshed = CContactManager::RefreshPresentationModeSettings(v7);
  v6 = refreshed;
  if ( refreshed < 0 )
  {
    v12 = 1983;
    goto LABEL_15;
  }
  v9 = this[70];
  if ( v9 )
  {
    CBaseObject::Release(v9);
  }
  this[70] = CWindowList::GetRootVisualForDesktop((CWindowList *)this, a2);
  if ( CWindowList::GetRootVisualForDesktop((CWindowList *)this, a2) )
  {
    _InterlockedIncrement((volatile signed __int32 *)CWindowList::GetRootVisualForDesktop((CWindowList *)this, a2) + 2);
  }
  v10 = this[69];
  if ( v10 )
  {
    CLoginTransition::StopAnimation(v10);
  }
  CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                       + 24LL)
                                         + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                            + 24LL));
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 7339;
    goto LABEL_17;
  }
LABEL_11:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  return v6;
}
