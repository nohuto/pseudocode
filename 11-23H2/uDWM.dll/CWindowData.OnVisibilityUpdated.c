/*
 * XREFs of ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility@@@details@wil@@QEAA_NXZ
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 *     ?GetActiveStoryboardCount@CAnimationScheduler@@QEAAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowData::OnVisibilityUpdated(CWindowData **this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  unsigned int v6; // ebx
  CWindowData *v7; // rcx
  int v8; // eax
  CTransitionVisualController *v9; // r10
  int v10; // eax

  CWindowData::CheckOwnedWindowEligibility((CWindowData *)this);
  v2 = CWindowData::NotifyRepresentationChanged((CWindowData *)this);
  v6 = v2;
  if ( v2 >= 0 )
  {
    v7 = this[75];
    if ( v7 && (v8 = CWindowData::NotifyRepresentationChanged(v7), v6 = v8, v8 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x2F2u);
    }
    else
    {
      if ( *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24)
        && *((_DWORD *)this + 33) != 1
        && (int)CAnimationScheduler::GetActiveStoryboardCount(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance
                                                              + 23)) > 0 )
      {
        CTransitionVisualController::_SetupHighZOrderStaticWindows(v9);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::GetImpl'::`2'::impl,
             v3,
             v4,
             v5) )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, CWindowData **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                   + 58)
                                                                + 152LL))(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
                this);
        v6 = v10;
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x2FDu);
        }
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x2EFu);
  }
  return v6;
}
