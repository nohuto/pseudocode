/*
 * XREFs of ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1390364985@@@details@wil@@QEAA_NXZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCVisual@@@Z
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?GetCurrent@TransitionManager@implementation@Transitions@Udwm@winrt@@SA?AU1345@XZ
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCVisual@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?Stop@CScreenRotation@@QEAAX_N0@Z
 *     ?StopRotation@?$consume_Udwm_Transitions_Private_IRotationTransitionManager@UIRotationTransitionManager@Private@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowList::SwitchDesktop(CWindowList *this, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  CWindowList *v4; // r14
  char v5; // r13
  int started; // eax
  int v7; // esi
  int v8; // r9d
  __int64 (__fastcall ***v9)(_QWORD, __int64 *, _QWORD *); // rbx
  __int64 v10; // r12
  signed int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  CScreenRotation *v15; // rcx
  struct CVisual *RenderTargetRootVisualForDesktop; // rax
  CLoginTransition *v17; // rbx
  __int64 v18; // rax
  struct CVisual *RootVisualForDesktop; // rax
  CLoginTransition *v20; // rcx
  unsigned int v22; // [rsp+20h] [rbp-68h]
  __int64 v23; // [rsp+30h] [rbp-58h] BYREF
  __int64 v24; // [rsp+38h] [rbp-50h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+48h] [rbp-40h] BYREF

  v3 = a3;
  v4 = this;
  v26 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = 1;
  started = CDesktopManager::SendSwitchModeCommand(v3);
  v7 = started;
  if ( started < 0 )
  {
    v22 = 7359;
LABEL_3:
    v8 = started;
LABEL_29:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v22);
LABEL_35:
    v20 = (CLoginTransition *)*((_QWORD *)v4 + 69);
    if ( v20 )
    {
      CLoginTransition::`scalar deleting destructor'(v20);
      *((_QWORD *)v4 + 69) = 0LL;
    }
    goto LABEL_37;
  }
  try
  {
    winrt::Udwm::Transitions::implementation::TransitionManager::GetCurrent((winrt::Udwm::Transitions::implementation::TransitionManager *)&v25);
    v9 = v25;
    if ( v25 )
    {
      v24 = 0LL;
      v11 = (**v25)(v25, &winrt::impl::guid_v<winrt::Udwm::Transitions::Private::IRotationTransitionManager>, &v24);
      if ( v11 < 0 )
      {
        winrt::throw_hresult(v11);
      }
      v10 = v24;
      v23 = v24;
    }
    else
    {
      v23 = 0LL;
      v10 = 0LL;
    }
    winrt::impl::consume_Udwm_Transitions_Private_IRotationTransitionManager<winrt::Udwm::Transitions::Private::IRotationTransitionManager>::StopRotation(&v23);
    if ( v10 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
    }
    if ( v9 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v25);
    }
  }
  catch ( ... )
  {
    LODWORD(v23) = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147467259, 0x1CC8u);
    v4 = this;
    v3 = a3;
    v7 = v23;
    v5 = 1;
    goto LABEL_35;
  }
  v15 = (CScreenRotation *)*((_QWORD *)v4 + 66);
  if ( v15 && *((_QWORD *)v15 + 3) )
  {
    CScreenRotation::Stop(v15, 0, 0);
  }
  if ( *((_QWORD *)v4 + 70) && (a2 == 55 || a2 == 65) && *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22) )
  {
    RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(v4, v3);
    started = CWindowList::BringDesktopToFront(v4, RenderTargetRootVisualForDesktop);
    v7 = started;
    if ( started < 0 )
    {
      v22 = 7385;
      goto LABEL_3;
    }
    CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
    started = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                + 6)
                                                              + 24LL)
                                                + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                     + 6)
                                                                   + 24LL));
    v7 = started;
    if ( started < 0 )
    {
      v22 = 7389;
      goto LABEL_3;
    }
    v17 = (CLoginTransition *)*((_QWORD *)v4 + 69);
    if ( !v17 )
    {
      v18 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
              WPF::g_pProcessHeap,
              88LL);
      v17 = (CLoginTransition *)v18;
      if ( !v18 )
      {
        *((_QWORD *)v4 + 69) = 0LL;
        v7 = -2147024882;
        v22 = 7394;
        v8 = -2147024882;
        goto LABEL_29;
      }
      *(_QWORD *)v18 = &CLoginTransition::`vftable';
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
      *(_QWORD *)(v18 + 32) = 0LL;
      *(_QWORD *)(v18 + 40) = 0LL;
      *(_QWORD *)(v18 + 48) = 0LL;
      *(_BYTE *)(v18 + 68) = 0;
      *(_DWORD *)(v18 + 72) = -1;
      *(_QWORD *)(v18 + 80) = -1LL;
      *((_QWORD *)v4 + 69) = v18;
    }
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(v4, v3);
    started = CLoginTransition::StartAnimation(v17, a2, *((struct tagPOINT **)v4 + 70), RootVisualForDesktop, v3);
    v7 = started;
    if ( started < 0 )
    {
      v22 = 7398;
      goto LABEL_3;
    }
    v5 = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1390364985>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_1390364985>::GetImpl'::`2'::impl,
         v12,
         v13,
         v14)
    && CDesktopManager::IsLogonDesktop(v3) )
  {
    CDesktopManager::ImmediateCancelLivePreview(CDesktopManager::s_pDesktopManagerInstance);
  }
  if ( v7 < 0 )
  {
    goto LABEL_35;
  }
LABEL_37:
  if ( v5 )
  {
    v7 = CWindowList::DesktopSwitchImmediately((CLoginTransition **)v4, v3);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v26);
  return (unsigned int)v7;
}
