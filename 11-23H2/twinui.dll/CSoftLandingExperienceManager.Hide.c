/*
 * XREFs of ?Hide@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z
 * Callees:
 *     ??B?$ComPtr@UIEdgeUiTouchInvocation@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CSoftLandingExperienceManager::Hide(CSoftLandingExperienceManager *this)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rdx
  int (__fastcall ****v3)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  HWND v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)Microsoft::WRL::ComPtr<IEdgeUiTouchInvocation>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)this + 16) != -1 )
  {
    v4 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*v3, v2);
    if ( v4 )
    {
      if ( GetForegroundWindow() == v4 )
      {
        CSoftLandingExperienceManager::SetFocusToAnchorUI(this);
      }
    }
  }
  v5 = CSingleViewShellExperience::DestroyView((CSoftLandingExperienceManager *)((char *)this + 104), v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      454LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
