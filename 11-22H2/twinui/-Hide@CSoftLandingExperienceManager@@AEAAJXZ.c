/*
 * XREFs of ?Hide@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180246B28
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802499EC (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800A58DC (--B-$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x1802488A8 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180251538 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180252944 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::Hide(CSoftLandingExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  ExperienceManagerUtils **v3; // rcx
  HWND v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)this + 16) != -1 )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(*v3, v2);
    if ( v4 )
    {
      if ( GetForegroundWindow() == v4 )
        CSoftLandingExperienceManager::SetFocusToAnchorUI(this);
    }
  }
  v5 = CSingleViewShellExperience::DestroyView((CSoftLandingExperienceManager *)((char *)this + 104));
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
